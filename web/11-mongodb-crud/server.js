import { MongoClient, ObjectId } from 'mongodb';
import { createInterface } from 'node:readline/promises';
import { stdin, stdout } from 'node:process';

const connectionString = process.env.MONGODB_URI || 'mongodb://127.0.0.1:27017';
const client = new MongoClient(connectionString);
const terminal = createInterface({ input: stdin, output: stdout });

async function ask(question) {
  return (await terminal.question(question)).trim();
}

async function listUsers(collection) {
  const users = await collection.find({}).toArray();
  if (users.length === 0) {
    console.log('No users found.');
    return;
  }

  users.forEach((user) => {
    console.log(`${user._id} | ${user.name} | ${user.email}`);
  });
}

async function addUser(collection) {
  const name = await ask('Name: ');
  const email = await ask('Email: ');
  if (!name || !email) {
    console.log('Name and email are required.');
    return;
  }

  const result = await collection.insertOne({ name, email });
  console.log(`Created user ${result.insertedId}.`);
}

async function updateUser(collection) {
  const id = await ask('User ID: ');
  if (!ObjectId.isValid(id)) {
    console.log('That ID is not valid.');
    return;
  }

  const name = await ask('New name: ');
  const email = await ask('New email: ');
  if (!name || !email) {
    console.log('Name and email are required.');
    return;
  }

  const result = await collection.updateOne(
    { _id: new ObjectId(id) },
    { $set: { name, email } }
  );
  console.log(result.matchedCount ? 'User updated.' : 'User not found.');
}

async function deleteUser(collection) {
  const id = await ask('User ID: ');
  if (!ObjectId.isValid(id)) {
    console.log('That ID is not valid.');
    return;
  }

  const result = await collection.deleteOne({ _id: new ObjectId(id) });
  console.log(result.deletedCount ? 'User deleted.' : 'User not found.');
}

async function runMenu(collection) {
  let choice = '';

  while (choice !== '0') {
    console.log('\n1. List users');
    console.log('2. Add user');
    console.log('3. Update user');
    console.log('4. Delete user');
    console.log('0. Exit');
    choice = await ask('Choose an option: ');

    if (choice === '1') await listUsers(collection);
    else if (choice === '2') await addUser(collection);
    else if (choice === '3') await updateUser(collection);
    else if (choice === '4') await deleteUser(collection);
    else if (choice !== '0') console.log('Choose one of the listed options.');
  }
}

try {
  await client.connect();
  const database = client.db('web_experiments');
  const users = database.collection('users');
  console.log('Connected to MongoDB.');
  await runMenu(users);
} catch (error) {
  console.error('MongoDB operation failed:', error.message);
} finally {
  terminal.close();
  await client.close();
}
