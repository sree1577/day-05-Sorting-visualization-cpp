# Day 5 – Sorting Visualizer (C++ + Web GUI)

A web-based **Sorting Visualizer** that demonstrates how different sorting algorithms work step-by-step.  
The sorting logic is implemented in **C++**, and the visualization is done using **HTML, CSS, and JavaScript**.

This project is part of my **30 Days – 30 Projects** challenge.

---

## 🚀 Features

- Visualizes sorting using animated bars
- Supports multiple sorting algorithms:
  - Bubble Sort
  - Selection Sort
  - Insertion Sort
  - Quick Sort (step-based)
- Dropdown to select sorting algorithm
- Smooth CSS-based animations
- Beginner-friendly and interview-oriented

---

## 🧠 Tech Stack

- **C++** – Sorting logic & step generation  
- **HTML** – Structure  
- **CSS** – Styling & animations  
- **JavaScript** – Animation engine  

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

yaml
Copy code

---

## ⚙️ How It Works

1. Sorting algorithms are written in **C++**
2. Each algorithm records array states after swaps or shifts
3. These steps are copied into JavaScript
4. JavaScript animates each step using bars in the browser

---

## ▶️ How to Run the Project

### Step 1: Compile the C++ Program
```powershell
g++ sort_engine.cpp -o sort_engine
Step 2: Run the C++ Executable
powershell
Copy code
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
Clear understanding of sorting algorithms

Improved algorithmic thinking

Hands-on C++ and frontend integration

Debugging real-world frontend issues

Experience building algorithm visualization tools

📌 Future Improvements
Add Merge Sort & Heap Sort

Speed control slider

Color highlights for comparisons and swaps

Random array generator

Live C++ → Browser connection

🏷️ Tags
C++ Sorting Algorithms Data Structures
HTML CSS JavaScript
Algorithm Visualization Beginner Project

