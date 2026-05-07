# 🗂️ DSA — Hashing in C++

A collection of problems exploring hashing techniques in C++ — from brute force counting to array-based and map-based hashing approaches.

---

## 📂 Problems Covered

| File | Problem | Approach |
|------|---------|----------|
| `1.cpp` | Count occurrences of a number in an array | Brute force linear scan |
| `2.cpp` | Frequency of all elements in an array | STL `map` |
| `3.cpp` | Count queries on array elements | Array hashing (precompute + fetch) |
| `4.cpp` | Character frequency in a string | Character hashing (ASCII-based, size 256) |
| `5.cpp` | Number frequency with multiple queries | `map`-based hashing (precompute + fetch) |

---

## 🧠 Concepts Practised

- Brute force vs. hashing trade-offs
- Array hashing for O(1) query time
- Character hashing using ASCII values
- STL `map` and `auto` iteration
- Precompute + fetch pattern for efficient querying

---

## ⏱️ Why Hashing?

| Approach | Time Complexity |
|----------|----------------|
| Brute force (linear scan) | O(n) per query |
| Array hashing | O(1) per query after O(n) precompute |
| Map-based hashing | O(log n) per query |

Hashing dramatically reduces repeated query time by precomputing frequencies once.

---

## ▶️ How to Run

```bash
g++ 1.cpp -o output && ./output
```

Replace `1.cpp` with any file you want to run.

---

## 🔮 What's Next

- Two Sum and subarray problems
- Sorting algorithms
- Recursion basics

---

## 👨‍💻 Author

**Satyam Sagar**  
B.Sc. IT Student | Doranda College, Ranchi University  
📧 satyamsagar827@gmail.com
