const data = {
  bubble: [
    [5, 3, 8, 4, 2],
    [3, 5, 8, 4, 2],
    [3, 5, 4, 8, 2],
    [3, 5, 4, 2, 8],
    [3, 4, 5, 2, 8],
    [3, 4, 2, 5, 8],
    [2, 3, 4, 5, 8]
  ],
  insertion: [
    [5, 3, 8, 4, 2],
    [3, 5, 8, 4, 2],
    [3, 5, 8, 4, 2],
    [3, 4, 5, 8, 2],
    [2, 3, 4, 5, 8]
  ],
  selection: [
    [5, 3, 8, 4, 2],
    [2, 3, 8, 4, 5],
    [2, 3, 8, 4, 5],
    [2, 3, 4, 8, 5],
    [2, 3, 4, 5, 8]
  ]
};

const container = document.getElementById("container");
let initialArray = [...data.bubble[0]];
let timer = null;

function draw(arr) {
  container.innerHTML = "";
  arr.forEach(val => {
    const bar = document.createElement("div");
    bar.className = "bar";
    bar.style.height = val * 40 + "px";
    bar.innerText = val;
    container.appendChild(bar);
  });
}

function disableControls(state) {
  document.getElementById("algo").disabled = state;
  document.getElementById("speed").disabled = state;
}

function start() {
  clearTimeout(timer);

  const algo = document.getElementById("algo").value;
  const speed = document.getElementById("speed").value;
  const steps = data[algo];
  let i = 0;

  disableControls(true);

  function animate() {
    if (i >= steps.length) {
      disableControls(false);
      return;
    }
    draw(steps[i]);
    i++;
    timer = setTimeout(animate, speed);
  }

  animate();
}

function generateArray() {
  clearTimeout(timer);
  const newArr = Array.from({ length: 5 }, () =>
    Math.floor(Math.random() * 9) + 1
  );
  initialArray = [...newArr];
  draw(newArr);
}

function reset() {
  clearTimeout(timer);
  disableControls(false);
  draw(initialArray);
}

draw(initialArray);
