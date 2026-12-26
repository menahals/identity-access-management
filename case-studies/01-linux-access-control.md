# Linux access control

## Objective

Validate user and group management, discretionary access control and special file-system permissions by comparing authorized and unauthorized operations.

## User and group administration

- Two test accounts, Sam and Danny, were created and group membership was configured.
- Account metadata and group membership were examined using the Linux user and group databases and the `id` command.
- Password storage was examined to identify hashed credentials rather than plaintext passwords.

## Directory access testing

Directory permissions were applied and changed using symbolic and octal notation. Access decisions were examined from separate user accounts.

| Test | Observed result |
| --- | --- |
| Access an accessible directory without write permission | Directory access succeeded, but file creation was denied. |
| Remove the relevant directory execute permission | Directory traversal was denied. |
| Apply octal mode 705 | Owner had read, write and execute permissions; group had no permissions; others had read and execute permissions. |
| Create a file as directory owner | File creation succeeded. |
| Attempt file creation as a user without directory write permission | Permission denied. |

![Directory traversal denied](../evidence/01-directory-traversal-denied.png)

![Directory write denied](../evidence/02-directory-write-denied.png)

Access to a directory depends on its owner, group and other classes; search/execute permission controls traversal, and write plus execute permission controls creation and removal of entries.

## Special permission testing

### SUID (Set User ID)

A C program using `getuid()` and `geteuid()` was compiled and executed to examine the distinction between real and effective user identities. A normal execution returned UID 1001 for both. After the executable was owned by root and its SUID bit was enabled in the lab, the real UID remained 1001 and the effective UID became 0.

![Real and effective user IDs](../evidence/03-suid-user-ids.png)

[UID inspection program](../examples/inspect-uid.c)

### SGID (Set Group ID)

A shared directory was assigned to the DEVELOPERS group. Files created before SGID was set retained their original group; files created after SGID was enabled inherited the shared directory's group.

![SGID group inheritance](../evidence/04-sgid-group-inheritance.png)

### Sticky bit

A shared writable directory was examined before and after enabling the sticky bit. Before the control was applied, deletion of another test user's file succeeded. After the control was applied, cross-user deletion was rejected, while the file owner and root were able to delete their respective test files.

![Cross-user file deletion denied](../evidence/05-sticky-bit-denial.png)

## Security application

These controls demonstrate how operating-system identities and file permissions are used to protect resources, maintain collaborative group access and prevent unauthorized modification or deletion. Special permissions should be carefully scoped; privileged executables should be restricted and audited.

[Project overview](../README.md)
