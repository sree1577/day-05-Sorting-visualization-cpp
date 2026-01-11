# Day 5 – Sorting Visualizer (C++ + Web GUI)

A web-based **Sorting Visualizer** that demonstrates how classic sorting algorithms work step-by-step using animated bars.

The sorting logic is implemented in **C++**, and the visualization layer is built using **HTML, CSS, and JavaScript**.

This project is part of my **30 Days – 30 Projects** challenge.

---

## 🚀 Features

- Visualizes sorting algorithms using animated bars
- Supports multiple sorting algorithms:
  - Bubble Sort
  - Insertion Sort
  - Selection Sort
- Dropdown to select sorting algorithm
- Speed control (Slow / Medium / Fast)
- Reset and new array generation
- Smooth CSS-based animations
- Beginner-friendly and interview-oriented project

---

## 🧠 Tech Stack

- **C++** – Sorting logic and step generation  
- **HTML** – Page structure  
- **CSS** – Styling and animations  
- **JavaScript** – Visualization and animation engine  

---

## 📁 Project Structure

P5 of P30 Sorting Visualizer/
│
├── cpp/
│ ├── sort_engine.cpp
│ └── sort_engine.exe
│
├── web/
│ ├── index.html
│ ├── style.css
│ └── script.js
│
└── README.md

---

## ⚙️ How It Works

1. Sorting algorithms are implemented in **C++** (`sort_engine.cpp`)
2. Each algorithm prints array states after swaps or shifts
3. These steps are copied into the JavaScript `data` object
4. JavaScript animates each step using vertical bars in the browser

This approach cleanly separates **algorithm logic** from **visualization logic**.

---

## ▶️ How to Run the Project

### Step 1: Compile the C++ Program
g++ sort_engine.cpp -o sort_engine

Step 2: Run the C++ Executable
.\sort_engine.exe

Step 3: Copy the Output
Copy the generated array steps from the terminal.

Step 4: Paste into JavaScript
Paste the steps into script.js inside the data object.

Step 5: Open the Web App
Open index.html in your browser and click Visualize.

📸 Preview
Animated bars visually demonstrate how elements move during sorting.

🎯 Learning Outcomes

- Clear understanding of Bubble, Insertion, and Selection Sort
- Improved algorithmic thinking
- Hands-on experience with C++ and frontend integration
- Understanding of step-based algorithm visualization
- Practice with debugging UI animation logic

📌 Future Improvements

- Add Merge Sort and Quick Sort
- Highlight comparisons and swaps with colors
- Dynamic array size control
- Generate sorting steps directly in JavaScript
- Live C++ → Browser integration

🏷️ Tags

- C++
- Sorting Algorithms
- Data Structures
- HTML • CSS • JavaScript
- Algorithm Visualization
- Beginner-Friendly Project