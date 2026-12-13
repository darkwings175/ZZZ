const express = require('express');

const app = express();
const port = Number(process.env.PORT) || 3000;
let nextId = 3;
let products = [
  { id: 1, name: 'Notebook', price: 8.5 },
  { id: 2, name: 'Pencil set', price: 4.25 }
];

app.use(express.json());

app.get('/', (request, response) => {
  response.json({ message: 'Products API', endpoints: '/api/products' });
});

app.get('/api/products', (request, response) => {
  response.json(products);
});

app.get('/api/products/:id', (request, response) => {
  const product = products.find((item) => item.id === Number(request.params.id));
  if (!product) return response.status(404).json({ error: 'Product not found' });
  response.json(product);
});

app.post('/api/products', (request, response) => {
  const { name, price } = request.body;
  if (typeof name !== 'string' || !name.trim() || !Number.isFinite(price) || price < 0) {
    return response.status(400).json({ error: 'Provide a name and a non-negative number for price' });
  }

  const product = { id: nextId, name: name.trim(), price };
  nextId += 1;
  products.push(product);
  response.status(201).json(product);
});

app.put('/api/products/:id', (request, response) => {
  const product = products.find((item) => item.id === Number(request.params.id));
  if (!product) return response.status(404).json({ error: 'Product not found' });

  const { name, price } = request.body;
  if (typeof name !== 'string' || !name.trim() || !Number.isFinite(price) || price < 0) {
    return response.status(400).json({ error: 'Provide a name and a non-negative number for price' });
  }

  product.name = name.trim();
  product.price = price;
  response.json(product);
});

app.delete('/api/products/:id', (request, response) => {
  const productIndex = products.findIndex((item) => item.id === Number(request.params.id));
  if (productIndex === -1) return response.status(404).json({ error: 'Product not found' });

  const [deletedProduct] = products.splice(productIndex, 1);
  response.json(deletedProduct);
});

app.use((request, response) => {
  response.status(404).json({ error: 'Route not found' });
});

app.listen(port, () => {
  console.log(`Products API listening at http://localhost:${port}`);
});
