const nameInput = document.querySelector('#name-input');
const greeting = document.querySelector('#greeting');
const colorSelect = document.querySelector('#color-select');
const colorCard = document.querySelector('#color-card');
const clickCount = document.querySelector('#click-count');
let count = 0;

nameInput.addEventListener('input', () => {
  const name = nameInput.value.trim();
  greeting.textContent = name ? `Hello, ${name}!` : 'Hello, visitor!';
});

colorSelect.addEventListener('change', () => {
  colorCard.style.backgroundColor = colorSelect.value;
});

document.querySelector('#count-button').addEventListener('click', () => {
  count += 1;
  clickCount.textContent = count;
});

document.querySelector('#reset-button').addEventListener('click', () => {
  count = 0;
  clickCount.textContent = count;
});

document.querySelector('#message-form').addEventListener('submit', (event) => {
  event.preventDefault();
  const message = document.querySelector('#message-input').value.trim();
  document.querySelector('#message-output').textContent = `You wrote: ${message}`;
});
