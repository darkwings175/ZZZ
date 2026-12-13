import { useState } from 'react';

function Counter() {
  const [count, setCount] = useState(0);

  return (
    <section className="card">
      <p className="card-label">01 · Counter</p>
      <h2>Small steps count.</h2>
      <div className="counter-row">
        <button className="round-button" onClick={() => setCount(count - 1)} aria-label="Decrease count">−</button>
        <output className="count">{count}</output>
        <button className="round-button" onClick={() => setCount(count + 1)} aria-label="Increase count">+</button>
      </div>
      <button className="text-button" onClick={() => setCount(0)}>Reset counter</button>
    </section>
  );
}

function TodoList() {
  const [todos, setTodos] = useState([]);
  const [title, setTitle] = useState('');

  function addTodo(event) {
    event.preventDefault();
    const cleanTitle = title.trim();
    if (!cleanTitle) return;

    setTodos([...todos, { id: Date.now(), title: cleanTitle, done: false }]);
    setTitle('');
  }

  function toggleTodo(id) {
    setTodos(todos.map((todo) => todo.id === id ? { ...todo, done: !todo.done } : todo));
  }

  function removeTodo(id) {
    setTodos(todos.filter((todo) => todo.id !== id));
  }

  return (
    <section className="card">
      <p className="card-label">02 · Todo list</p>
      <h2>Make room for one thing.</h2>
      <form className="todo-form" onSubmit={addTodo}>
        <input value={title} onChange={(event) => setTitle(event.target.value)} placeholder="Add a task" aria-label="New task" />
        <button className="add-button" type="submit">Add</button>
      </form>
      {todos.length === 0 ? <p className="empty-state">Your list is clear. Add a task to begin.</p> : (
        <ul className="todo-list">
          {todos.map((todo) => (
            <li key={todo.id}>
              <label className={todo.done ? 'todo-item done' : 'todo-item'}>
                <input type="checkbox" checked={todo.done} onChange={() => toggleTodo(todo.id)} />
                <span>{todo.title}</span>
              </label>
              <button className="delete-button" onClick={() => removeTodo(todo.id)} aria-label={`Delete ${todo.title}`}>×</button>
            </li>
          ))}
        </ul>
      )}
    </section>
  );
}

function TemperatureConverter() {
  const [celsius, setCelsius] = useState('20');
  const fahrenheit = celsius === '' ? '' : (Number(celsius) * 9 / 5 + 32).toFixed(1);

  return (
    <section className="card">
      <p className="card-label">03 · Converter</p>
      <h2>A change of temperature.</h2>
      <label className="temperature-field">
        <span>Celsius</span>
        <input type="number" value={celsius} onChange={(event) => setCelsius(event.target.value)} />
      </label>
      <div className="conversion-result"><span>Fahrenheit</span><strong>{fahrenheit}{fahrenheit !== '' ? ' °F' : ''}</strong></div>
      <p className="formula">°F = (°C × 9 ÷ 5) + 32</p>
    </section>
  );
}

export default function App() {
  return (
    <main className="page-shell">
      <header className="page-header">
        <div><p className="eyebrow">React · Experiment 08</p><h1>Practice desk</h1></div>
        <p>Three small tools to practice components, state, events, and lists.</p>
      </header>
      <div className="tool-grid">
        <Counter />
        <TodoList />
        <TemperatureConverter />
      </div>
      <footer>Built with components and React state.</footer>
    </main>
  );
}
