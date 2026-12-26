# Centralized authentication and service accounts

## Objective

Configure and examine centralized identity management, OTP enrollment, application authentication and machine-to-machine authentication using Keycloak.

## Identity management and OTP

- Keycloak was launched in a Docker container, and the administration console was accessed.
- Separate realms were created to isolate identity configuration and client settings.
- OTP configuration was assigned as a required action for an account. Enrollment was completed using Microsoft Authenticator and a successful login was observed.
- A realm user was created and credentials were configured; interactive sign-in and profile access were validated.

![OTP enrollment required action](../evidence/06-otp-required-action.png)

## Public OIDC client

A public OpenID Connect client was created for interactive browser-based authentication. Client authentication was disabled, standard flow was enabled, and redirect URI and web-origin settings were configured for the local demonstration application.

![Public client settings](../evidence/07-public-client.png)

Authentication through the demonstration application succeeded. Browser developer tools were used to inspect the token response, which returned the following metadata:

| Token response field | Observed value |
| --- | --- |
| Token type | Bearer |
| Access token lifetime | 300 seconds |

A public client cannot securely maintain a confidential client secret. Interactive authorization-code flows with PKCE and restricted redirect URIs are appropriate controls for modern public clients.

## Confidential client and service accounts

A separate confidential client was configured with client authentication and service-account capability enabled.

![Confidential client settings](../evidence/08-confidential-client.png)

The OAuth 2.0 client credentials grant was used to request an access token from Keycloak's token endpoint with the configured client identity. The bearer token was issued successfully with a 300-second expiration interval.

JWT header and payload fields were decoded and examined to understand token-signing metadata, the issuing authority and identity claims. Decoding a JWT makes the claims readable; authentication relying on a token requires verification of its signature, issuer, audience, expiry and appropriate authorization claims.

[Client-credentials request example](../examples/client-credentials.md)

## Security application

Centralized identity services support consistent authentication across applications, isolated identity administration, stronger account authentication and controlled service identities. Client secrets must remain server-side and service accounts should be granted only the roles required for their intended functions.

[Project overview](../README.md)
