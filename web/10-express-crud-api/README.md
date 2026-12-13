# Express products API

The API stores sample products in memory, so data resets when the server
restarts. Install and start it from this folder:

```sh
npm install
npm start
```

The server listens on port 3000 by default. Set `PORT` to change it.

| Method | Path | Action |
| --- | --- | --- |
| GET | `/api/products` | List products |
| GET | `/api/products/:id` | Read one product |
| POST | `/api/products` | Create a product |
| PUT | `/api/products/:id` | Replace a product's name and price |
| DELETE | `/api/products/:id` | Delete a product |

Example request body for creating or replacing a product:

```json
{"name":"Water bottle","price":12.5}
```

Use a REST client or `curl` to send requests to <http://localhost:3000>.
