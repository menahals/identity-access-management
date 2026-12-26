# Selected security validation evidence

Original interface and terminal excerpts are included to demonstrate the tested access decisions and identity configurations. Relevant regions were selected to exclude personal identifiers and credentials.

| Evidence | Security control |
| --- | --- |
| [Directory traversal denied](01-directory-traversal-denied.png) | Directory execute permission |
| [Directory write denied](02-directory-write-denied.png) | Directory write permission |
| [Real and effective UIDs](03-suid-user-ids.png) | SUID behavior |
| [Group ownership before and after](04-sgid-group-inheritance.png) | SGID inheritance |
| [File deletion denied](05-sticky-bit-denial.png) | Sticky-bit protection |
| [OTP required action](06-otp-required-action.png) | OTP enrollment |
| [Public client settings](07-public-client.png) | Interactive application authentication |
| [Confidential client settings](08-confidential-client.png) | Client authentication and service-account capability |
| [Google sign-in option](09-google-sign-in-option.png) | Federated identity |

Passwords, password hashes, OAuth client secrets, JWTs, OTP enrollment secrets, personal account details and student identifiers are not distributed.

[Project overview](../README.md)
