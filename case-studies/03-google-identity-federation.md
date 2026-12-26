# Google identity federation

## Objective

Validate federated authentication by connecting an external identity provider to a Keycloak realm.

## Configuration

1. A dedicated realm and public OpenID Connect client were created to separate the federation configuration from the initial authentication exercises.
2. A Google Cloud OAuth consent screen and web application client were configured.
3. The OAuth redirect URI was set to match Keycloak's identity-provider callback.
4. Google was added as an external identity provider in Keycloak using the configured OAuth client credentials.
5. The sign-in page was opened and the Google authentication option was selected.

![Google authentication option](../evidence/09-google-sign-in-option.png)

## Validation

Authentication via Google and the requested consent flow completed successfully. The user was redirected to the Keycloak account page, and the corresponding federated user appeared in the realm's user list.

A simplified flow:

```mermaid
sequenceDiagram
    actor User
    participant App as Application
    participant KC as Keycloak
    participant Google as Google identity provider
    User->>App: Request sign-in
    App->>KC: Redirect for authentication
    User->>KC: Select Google
    KC->>Google: Redirect for federated authentication
    Google-->>KC: Authorization response
    KC->>Google: Exchange code and retrieve identity information
    Google-->>KC: Identity information
    KC-->>App: Complete application authentication
```

## Security application

Identity federation connects applications to external identity providers and supports centralized account management without requiring a separate password for each integrated application. Redirect URI validation, secure client-secret handling and appropriately scoped identity permissions are important safeguards.

[Project overview](../README.md)
