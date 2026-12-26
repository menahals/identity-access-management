# Identity & Access Management

Linux access controls and centralized identity management were configured and validated to examine user authorization, privilege boundaries, multi-factor authentication (MFA), application authentication, service accounts and federated identity.

**Tools:** Linux · Docker · Keycloak · OpenID Connect (OIDC) · OAuth 2.0 · JWT · curl · C · Microsoft Authenticator

## Security objectives

- Enforce access boundaries between Linux users through ownership, group membership and file-system permissions.
- Examine SUID, SGID and sticky-bit behavior to understand privilege and shared-directory security.
- Configure centralized identity management with separate realms and OTP-based authentication.
- Validate browser-based authentication, machine-to-machine token issuance and Google identity federation.

## Implementation and validation

| Security control | Observed outcome | Documentation |
| --- | --- | --- |
| Linux permissions | Account and group membership were verified. Directory traversal and file creation were denied when the corresponding permissions were absent. | [Linux access control](case-studies/01-linux-access-control.md) |
| Special permissions | SUID changed the effective user ID; SGID preserved group ownership for new shared files; the sticky bit denied cross-user deletion. | [Special permission testing](case-studies/01-linux-access-control.md#special-permission-testing) |
| OTP authentication | An OTP enrollment requirement was configured, completed with Microsoft Authenticator and followed by successful login. | [Centralized authentication](case-studies/02-keycloak-authentication.md) |
| Public OIDC client | Interactive application authentication succeeded and a bearer access token with a 300-second lifetime was returned. | [Application authentication](case-studies/02-keycloak-authentication.md#public-oidc-client) |
| Confidential client | Service-account authentication issued a bearer access token through the OAuth 2.0 client credentials grant. The JWT header and payload were examined. | [Service-account authentication](case-studies/02-keycloak-authentication.md#confidential-client-and-service-accounts) |
| Federated identity | Google was configured as an identity provider; authentication through Google succeeded and the federated user appeared in Keycloak. | [Google identity federation](case-studies/03-google-identity-federation.md) |

## Selected evidence

**Linux authorization:** an attempt to create a file without directory write permission was denied.

![Linux write permission denied](evidence/02-directory-write-denied.png)

**Confidential client configuration:** client authentication and service-account capability were enabled.

![Confidential OIDC client capabilities](evidence/08-confidential-client.png)

[View all selected evidence](evidence/README.md) · [Implementation examples](examples/README.md)

## Skills demonstrated

Identity and access management · Authentication and authorization · Linux discretionary access control · Least privilege · Multi-factor authentication · OAuth 2.0 · OpenID Connect · JWT analysis · Service accounts · Identity federation · Security testing

---

‼️ **Note:** This project is shared for career and portfolio purposes only. Reusing, copying, or submitting this work as your own, especially for academic credit, is not permitted and may violate academic integrity policies.
