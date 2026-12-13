const numberInput = document.querySelector('#number');

function showEvenOrOdd(number) {
  if (number % 2 === 0) {
    return `${number} is even.`;
  }
  return `${number} is odd.`;
}

function showNumberLabel(number) {
  switch (number) {
    case 1:
      return 'You entered one.';
    case 2:
      return 'You entered two.';
    case 3:
      return 'You entered three.';
    default:
      return 'This number has no special label.';
  }
}

function sumTo(number) {
  let total = 0;
  for (let current = 1; current <= number; current += 1) {
    total += current;
  }
  return total;
}

function makeCountdown(number) {
  const values = [];
  let current = Math.min(number, 20);
  while (current > 0) {
    values.push(current);
    current -= 1;
  }
  return values.length ? values.join(' → ') : 'Choose a number greater than zero.';
}

function runExamples() {
  const number = Number(numberInput.value);
  if (!Number.isInteger(number) || number < 0) {
    document.querySelector('#even-result').textContent = 'Enter a whole number greater than or equal to zero.';
    return;
  }

  document.querySelector('#even-result').textContent = showEvenOrOdd(number);
  document.querySelector('#switch-result').textContent = showNumberLabel(number);
  document.querySelector('#for-result').textContent = `The total from 1 to ${number} is ${sumTo(number)}.`;
  document.querySelector('#while-result').textContent = makeCountdown(number);
}

document.querySelector('#run-all').addEventListener('click', runExamples);
document.querySelector('#clear').addEventListener('click', () => {
  document.querySelectorAll('output').forEach((result) => {
    result.textContent = 'Result will appear here.';
  });
});

runExamples();
