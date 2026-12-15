# 🌐 Graph Traversal — BFS & DFS

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:061C16,35:075E49,70:00A88A,100:6DFFCB&height=210&section=header&text=GRAPH%20TRAVERSAL&fontSize=42&fontColor=FFFFFF&animation=fadeIn&fontAlignY=38&desc=Exploring%20Graphs%20Through%20BFS%20%26%20DFS&descAlignY=60&descSize=15" width="100%"/>

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&size=21&duration=2600&pause=900&color=6DFFCB&center=true&vCenter=true&width=750&lines=Explore+Every+Vertex.;Follow+Every+Connection.;Breadth+First+Search.;Depth+First+Search.;Two+Algorithms.+One+Graph." />

<br/>

![Language](https://img.shields.io/badge/Language-C%2B%2B-087E68?style=for-the-badge&logo=cplusplus&logoColor=white)
![Concept](https://img.shields.io/badge/Concept-Graph_Theory-00A88A?style=for-the-badge)
![Algorithms](https://img.shields.io/badge/Algorithms-BFS_%26_DFS-6DFFCB?style=for-the-badge)

**Understanding graph traversal through two fundamental graph algorithms.**

</div>

---

## 🌿 About the Project

**Graph Traversal — BFS & DFS** explores two fundamental algorithms used to visit and process vertices in a graph.

A graph is a non-linear data structure consisting of:

- **Vertices (Nodes):** Represent individual elements.
- **Edges:** Represent connections between vertices.

Graph traversal algorithms provide systematic ways to explore these connections.

This project focuses on two important approaches:

1. **Breadth-First Search (BFS):** Explores neighboring vertices level by level.
2. **Depth-First Search (DFS):** Explores one path as deeply as possible before backtracking.

Both algorithms help solve different types of graph-related problems.

## 🕸️ Understanding Graphs

A graph can be represented using an adjacency list or an adjacency matrix.

Example graph:

```text
          A
         / \
        B   C
       / \   \
      D   E   F
```

Connections:

```text
A → B, C
B → D, E
C → F
```

The same graph can be explored in different ways depending on the traversal algorithm.

---

# 01. 🌊 Breadth-First Search (BFS)

## What is BFS?

Breadth-First Search is a graph traversal algorithm that explores all neighboring vertices at the current level before moving to the next level.

It uses a **Queue (FIFO — First In, First Out)** to manage the vertices waiting to be visited.

### How BFS Works

1. Start from a selected source vertex.
2. Mark the source as visited.
3. Insert it into the queue.
4. Remove the front vertex from the queue.
5. Visit its unvisited neighboring vertices.
6. Mark each neighbor as visited and insert it into the queue.
7. Continue until the queue becomes empty.

### BFS Traversal Visualization

Starting vertex: A

```text
          A
         / \
        B   C
       / \   \
      D   E   F
```

Traversal order:

```text
Level 0:       A

Level 1:      B  C

Level 2:    D  E  F
```

**BFS Traversal:**

```text
A → B → C → D → E → F
```

*The exact order depends on the order in which neighboring vertices are processed.*

### BFS Implementation Concept

```cpp
queue<int> q;

visited[start] = true;
q.push(start);

while (!q.empty())
{
    int node = q.front();
    q.pop();

    for (int neighbor : adj[node])
    {
        if (!visited[neighbor])
        {
            visited[neighbor] = true;
            q.push(neighbor);
        }
    }
}
```

*Illustrative C++ pseudocode for an adjacency-list implementation.*

---

# 02. 🔍 Depth-First Search (DFS)

## What is DFS?

Depth-First Search is a graph traversal algorithm that explores as far as possible along one path before returning to explore other paths.

It can be implemented using:

- **Stack (LIFO — Last In, First Out)**
- **Recursion**, which uses the program's call stack.

### How DFS Works

1. Start from a selected source vertex.
2. Mark the current vertex as visited.
3. Explore an unvisited neighboring vertex.
4. Continue deeper along that path.
5. When no unvisited neighbor remains, backtrack.
6. Continue until all reachable vertices are explored.

### DFS Traversal Visualization

Starting vertex: A

```text
          A
         / \
        B   C
       / \   \
      D   E   F
```

One possible traversal path:

```text
A
↓
B
↓
D
↓
Backtrack
↓
E
↓
Backtrack to A
↓
C
↓
F
```

**DFS Traversal:**

```text
A → B → D → E → C → F
```

*This order assumes neighbors are considered from left to right.*

### DFS Implementation Concept

```cpp
void DFS(int node)
{
    visited[node] = true;

    cout << node << " ";

    for (int neighbor : adj[node])
    {
        if (!visited[neighbor])
        {
            DFS(neighbor);
        }
    }
}
```

*Illustrative recursive DFS pseudocode for an adjacency-list implementation.*

---

## ⚖️ BFS vs DFS — Understanding the Difference

| Feature | BFS | DFS |
|---|---|---|
| Full Form | Breadth-First Search | Depth-First Search |
| Approach | Level by level | Depth by depth |
| Data Structure | Queue | Stack / Recursion |
| Strategy | Explores nearby nodes first | Explores deeper paths first |
| Shortest Path | Finds shortest paths in unweighted graphs | Does not guarantee shortest paths |
| Memory | Can use more memory on wide graphs | Depends on depth and graph structure |

## 📊 Time and Space Complexity

Assuming an adjacency-list representation:

| Complexity | BFS | DFS |
|---|---|---|
| Time | O(V + E) | O(V + E) |
| Auxiliary Space | O(V) | O(V) |

Where:

- `V` = Number of vertices.
- `E` = Number of edges.

Both algorithms visit each reachable vertex and examine its adjacency-list edges.

---

## 🌍 Real-World Applications

Graph traversal is widely useful in software systems that involve connections, relationships, networks and paths.

### 1. Social Networking Platforms

- Exploring friend connections.
- Finding mutual connections.
- Discovering users within a certain connection distance.
- Analyzing relationship networks.

BFS can explore connections level by level.

### 2. GPS and Navigation Systems

- Exploring connected locations.
- Finding paths between locations.
- Searching networks of roads and intersections.

BFS can find a shortest path in an unweighted graph. Real-world road navigation generally requires weighted shortest-path algorithms such as Dijkstra's algorithm or A*.

### 3. Web Crawlers

- Discovering linked web pages.
- Exploring hyperlinks between pages.
- Traversing connected website structures.

BFS can be useful for exploring pages level by level.

### 4. Computer Networks

- Exploring network connections.
- Discovering reachable devices.
- Analyzing network topology.

### 5. Dependency Management

- Exploring dependencies between software modules.
- Understanding relationships between tasks.
- Detecting reachable components.

DFS is particularly useful in dependency analysis and cycle detection.

### 6. File Systems

- Exploring directories and nested folders.
- Searching for files.
- Traversing hierarchical structures.

DFS is commonly suitable for recursively exploring nested directories.

**Real-world note:** These are applications of graph traversal concepts. Production systems may use additional algorithms, optimizations and constraints.

---

## 💡 Why Are BFS and DFS Important?

- Help explore complex networks systematically.
- Form the foundation of many graph algorithms.
- Support pathfinding and connectivity analysis.
- Help identify connected components.
- Provide a foundation for cycle detection.
- Develop logical and algorithmic problem-solving skills.

## 🛠️ Technology Stack

- **Programming Language:** C++
- **Core Concept:** Graph Theory
- **Algorithms:** BFS and DFS
- **Data Structures:** Queue, Stack and Graph
- **Fundamentals:** Adjacency Lists, Recursion and Visited Arrays

## 📂 Project Structure

```text
Graph-Traversal-BFS-DFS/
│
├── Source files
├── Header files
└── README.md
```

*The folder structure will be updated to match the actual uploaded source files.*

## 🎓 What I Learned

- Understanding graph representation.
- Exploring Breadth-First Search.
- Implementing Depth-First Search.
- Understanding Queue and Stack operations.
- Learning recursion and backtracking.
- Tracking visited vertices.
- Comparing different traversal strategies.
- Connecting graph theory with real-world applications.

## 🚀 Future Enhancements

- Interactive BFS and DFS visualization.
- Animated node traversal.
- Graph representation using adjacency matrices.
- Shortest-path algorithms.
- Cycle detection.
- Connected components analysis.
- Comparison of BFS and DFS performance.

---

## 👩‍💻 Author

<div align="center">

<img src="https://readme-typing-svg.demolab.com?font=JetBrains+Mono&size=22&duration=3000&pause=1000&color=6DFFCB&center=true&vCenter=true&width=500&lines=Designed+and+Implemented+by;Hansika+B.+M" />

### Hansika B. M

**Computer Science and Engineering Student**

Interested in Data Structures, Graph Algorithms, Problem Solving and Software Development.

[![GitHub](https://img.shields.io/badge/GitHub-Hansikamanikandan-061C16?style=for-the-badge&logo=github)](https://github.com/Hansikamanikandan)
[![Email](https://img.shields.io/badge/Email-Contact_Me-087E68?style=for-the-badge&logo=gmail&logoColor=white)](mailto:YOUR_EMAIL@example.com)

📧 Email: YOUR_EMAIL@example.com

</div>

---

<div align="center">

### 🌿 Every node has a connection. Every connection has a path.

**Explore • Traverse • Discover • Understand**

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:061C16,35:075E49,70:00A88A,100:6DFFCB&height=140&section=footer&text=EXPLORE%20THE%20GRAPH&fontColor=FFFFFF&fontSize=24&animation=fadeIn" width="100%"/>

</div>
