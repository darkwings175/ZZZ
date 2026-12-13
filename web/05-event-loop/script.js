const steps = [
  { stack: ['main()'], microtasks: [], tasks: [], output: 'A: start' },
  { stack: ['main()', 'setTimeout setup'], microtasks: [], tasks: ['timer callback'], output: null },
  { stack: ['main()', 'promise setup'], microtasks: ['promise callback'], tasks: ['timer callback'], output: null },
  { stack: ['main()'], microtasks: ['promise callback'], tasks: ['timer callback'], output: 'B: end' },
  { stack: [], microtasks: ['promise callback'], tasks: ['timer callback'], output: null },
  { stack: ['promise callback'], microtasks: [], tasks: ['timer callback'], output: 'C: promise' },
  { stack: [], microtasks: [], tasks: ['timer callback'], output: null },
  { stack: ['timer callback'], microtasks: [], tasks: [], output: 'D: timer' },
  { stack: [], microtasks: [], tasks: [], output: null }
];

let currentStep = 0;

function drawItems(element, items, activeItem) {
  element.replaceChildren();
  if (items.length === 0) {
    element.textContent = 'Empty';
    element.classList.add('empty');
    return;
  }

  element.classList.remove('empty');
  items.forEach((item) => {
    const itemElement = document.createElement('span');
    itemElement.className = item === activeItem ? 'item active' : 'item';
    itemElement.textContent = item;
    element.append(itemElement);
  });
}

function showStep() {
  const step = steps[currentStep];
  const activeItem = step.stack.length ? step.stack[step.stack.length - 1] : '';
  drawItems(document.querySelector('#call-stack'), step.stack, activeItem);
  drawItems(document.querySelector('#microtask-queue'), step.microtasks, '');
  drawItems(document.querySelector('#task-queue'), step.tasks, '');

  if (step.output) {
    const outputLine = document.createElement('li');
    outputLine.textContent = step.output;
    document.querySelector('#output').append(outputLine);
  }

  currentStep += 1;
  document.querySelector('#status').textContent = `Step ${currentStep} of ${steps.length}`;
  document.querySelector('#step-button').disabled = currentStep >= steps.length;
}

function reset() {
  currentStep = 0;
  document.querySelector('#output').replaceChildren();
  drawItems(document.querySelector('#call-stack'), [], '');
  drawItems(document.querySelector('#microtask-queue'), [], '');
  drawItems(document.querySelector('#task-queue'), [], '');
  document.querySelector('#status').textContent = 'Ready';
  document.querySelector('#step-button').disabled = true;
}

document.querySelector('#start-button').addEventListener('click', () => {
  reset();
  document.querySelector('#step-button').disabled = false;
  showStep();
});

document.querySelector('#step-button').addEventListener('click', showStep);
document.querySelector('#reset-button').addEventListener('click', reset);
reset();
