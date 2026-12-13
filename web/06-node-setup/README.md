# Install and check Node.js

Node.js runs JavaScript outside the browser. npm is installed with the Node.js
installer and is used to install packages for the other experiments.

1. Open the official [Node.js download page](https://nodejs.org/en/download/).
2. Download the current LTS installer for your operating system and run it.
   Keep the default options, including adding Node.js to your PATH.
3. Close and reopen your terminal.
4. Check that Node.js and npm are available:

```sh
node --version
npm --version
```

5. Run the included environment check:

```sh
node check-environment.js
```

On Windows, use PowerShell or Command Prompt. On macOS or Linux, use the
Terminal application. If the commands are not found, restart the terminal and
check that the installer added Node.js to PATH.
