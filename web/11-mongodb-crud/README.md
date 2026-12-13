# MongoDB users CRUD

This command-line program adds, lists, updates, and deletes documents in the
`web_experiments.users` collection. It expects a MongoDB server to be
available.

1. Set `MONGODB_URI` to your MongoDB connection string. The default is
   `mongodb://127.0.0.1:27017` for a local server.
2. From this folder, install the MongoDB driver and run the menu:

```sh
npm install
npm start
```

PowerShell example for a local MongoDB server:

```powershell
$env:MONGODB_URI = "mongodb://127.0.0.1:27017"
npm start
```

For MongoDB Atlas, set `MONGODB_URI` to your own connection string in your
terminal. Keep credentials private and do not commit them into this folder.
