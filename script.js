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
  ]
};

const container = document.getElementById("container");

function draw(arr) {
  container.innerHTML = "";
  arr.forEach(val => {
    const bar = document.createElement("div");
    bar.className = "bar";
    bar.style.height = val * 40 + "px"; // 🔥 visible height
    container.appendChild(bar);
  });
}

function start() {
  const algo = document.getElementById("algo").value;
  const steps = data[algo];
  let i = 0;

  function animate() {
    if (i >= steps.length) return;
    draw(steps[i]);
    i++;
    setTimeout(animate, 600);
  }

  animate();
}

// Initial render
draw(data.bubble[0]);
