# 📝 Count Strongly Connected Components (GeeksforGeeks)

🔗 [Problem Link](https://www.geeksforgeeks.org/problems/strongly-connected-components-kosarajus-algo/1)

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-orange) ![Language](https://img.shields.io/badge/Language-C++-blue)

### 💡 Tags
Graph

### 🚀 Performance
- **Runtime:** Successfully Evaluated
- **Memory:** N/A

---

### 📜 Problem Description

Given a directed graph with  **V**  vertices labeled from  **0**  to  **V - 1** , represented by an adjacency list  **adj[][]** , find the number of strongly connected components (SCCs) in the graph.

A strongly connected component is a maximal set of vertices in which every vertex is reachable from every other vertex in the same set.

**Examples:**

```
Input: adj[][] = [[1], [2], [0, 3], [4], [3, 5], []]
Output: 3
Explanation: The strongly connected components are: {0, 1, 2}, {3, 4} and {5}. Therefore, the total number of SCCs is 3.
 
```

```
Input: adj[][] = [[1], [2], [0]]
Output: 1
Explanation: All of the nodes are connected to each other. So, there's only one SCC.

```