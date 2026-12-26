# OAuth 2.0 client credentials grant

The following request format illustrates the machine-to-machine authentication flow examined using Keycloak. Realm, client ID and client secret are placeholders supplied through environment variables. The local HTTP endpoint is for an isolated lab; use HTTPS for networked deployments.

```bash
curl --silent --show-error --fail \
  --request POST \
  "http://localhost:8080/realms/${KEYCLOAK_REALM}/protocol/openid-connect/token" \
  --data-urlencode "grant_type=client_credentials" \
  --data-urlencode "client_id=${KEYCLOAK_CLIENT_ID}" \
  --data-urlencode "client_secret=${KEYCLOAK_CLIENT_SECRET}" \
  | jq '{token_type, expires_in}'
```

The response is filtered to show token metadata without displaying the bearer token. The service-account token response observed during testing indicated token type Bearer and a lifetime of 300 seconds.

[Keycloak authentication analysis](../case-studies/02-keycloak-authentication.md)
