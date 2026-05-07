# 🔄 DSA — Recursion in C++

A progressive collection of recursion problems in C++, starting from the basics of recursive calls and building up to classic recursive algorithms.

---

## 📂 Problems Covered

| File | Problem | Concept |
|------|---------|---------|
| `1.cpp` | Infinite print (stack overflow demo) | Base case importance |
| `2.cpp` | Print "Hello World" N times | Basic recursion with base case |
| `3.cpp` | Print 1 to N | Forward recursion |
| `4.cpp` | Print N to 1 (reverse) | Backward recursion |
| `5.cpp` | Sum of first N numbers | Parameterised & functional recursion |
| `6.cpp` | Factorial of N | Classic recursive multiplication |
| `7.cpp` | Palindrome check on a string | Two-pointer recursion on strings |
| `8.cpp` | Reverse an array | Recursive swapping |
| `9.cpp` | Fibonacci number | Multiple recursive calls |

---

## 🧠 Concepts Practised

- Base case and recursive case structure
- Forward vs. backward recursion
- Parameterised recursion (passing accumulator)
- Functional recursion (returning values)
- Multiple recursive calls (Fibonacci tree)
- Recursion on arrays and strings
- Stack overflow understanding (file 1)

---

## 📊 How Recursion Works

Every recursive function needs two things:
- **Base case** — stops the recursion (prevents stack overflow)
- **Recursive case** — breaks the problem into a smaller subproblem

```
factorial(3)
  └── 3 * factorial(2)
          └── 2 * factorial(1)
                  └── 1 * factorial(0) → returns 1
```

---

## ⚠️ Note on `1.cpp`

This file intentionally has no base case to demonstrate what happens without one — the program crashes with a **stack overflow**. This is a learning example, not a bug.

---

## ▶️ How to Run

```bash
g++ 6.cpp -o output && ./output
```

Replace `6.cpp` with any file you want to run. Avoid running `1.cpp` unless you want to see a stack overflow.

---

## 🔮 What's Next

- Backtracking (Subsets, Permutations)
- Binary Search (recursive)
- Linked Lists
- Trees and Tree Traversal

---

## 👨‍💻 Author

**Satyam Sagar**
B.Sc. IT Student | Doranda College, Ranchi University
📧 satyamsagar827@gmail.com
