# Linux identity and permissions inspection

The following examples use the test account names from the access-control exercises. These inspection commands do not change permissions.

```bash
# Examine account information and supplementary group membership.
getent passwd sam
getent passwd danny
getent group DEVELOPERS
id sam
id danny

# Examine directory mode and ownership.
ls -ld /home/danny
stat -c '%a %A %U %G' /home/danny
```

The UID inspection program can be compiled and executed as an ordinary user:

```bash
cc inspect-uid.c -o inspect-uid
./inspect-uid
```

[Linux access-control analysis](../case-studies/01-linux-access-control.md)
