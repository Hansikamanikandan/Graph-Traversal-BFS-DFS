# 🌐 Graph Traversal — BFS & DFS

\<p align="center">
&#x20; \<img src="[https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=23&duration=2500&pause=900&color=20D6B5&center=true&vCenter=true&width=650&lines=Exploring+Graphs+with+C%2B%2B;Breadth-First+Search+%7C+BFS;Depth-First+Search+%7C+DFS;One+Graph.+Two+Traversal+Strategies](https://readme-typing-svg.demolab.com?font=Fira+Code\&weight=600\&size=23\&duration=2500\&pause=900\&color=20D6B5\&center=true\&vCenter=true\&width=650\&lines=Exploring+Graphs+with+C%2B%2B;Breadth-First+Search+%7C+BFS;Depth-First+Search+%7C+DFS;One+Graph.+Two+Traversal+Strategies)." alt="Animated typing introduction" />
\</p>

\<p align="center">
&#x20; \<img src="[https://img.shields.io/badge/LANGUAGE-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white](https://img.shields.io/badge/LANGUAGE-C%2B%2B-00599C?style=for-the-badge\&logo=cplusplus\&logoColor=white)" />
&#x20; \<img src="[https://img.shields.io/badge/CONCEPT-GRAPH%20THEORY-0D9488?style=for-the-badge](https://img.shields.io/badge/CONCEPT-GRAPH%20THEORY-0D9488?style=for-the-badge)" />
&#x20; \<img src="[https://img.shields.io/badge/ALGORITHMS-BFS%20%26%20DFS-20D6B5?style=for-the-badge](https://img.shields.io/badge/ALGORITHMS-BFS%20%26%20DFS-20D6B5?style=for-the-badge)" />
&#x20; \<img src="[https://img.shields.io/badge/DOMAIN-DATA%20STRUCTURES-334155?style=for-the-badge](https://img.shields.io/badge/DOMAIN-DATA%20STRUCTURES-334155?style=for-the-badge)" />
\</p>

\<p align="center">
&#x20; \<i>Understanding how computers explore connections, one vertex at a time.\</i>
\</p>

---

## 📌 About the Project

**Graph Traversal — BFS & DFS** is a C++ learning project focused on two fundamental graph traversal algorithms: **Breadth-First Search (BFS)** and **Depth-First Search (DFS)**.

Graphs are used to represent relationships and connections between different objects. Traversal algorithms provide systematic ways to visit vertices and explore these connections.

This project explores how two different strategies can traverse the same graph:

- **BFS:** Explores neighboring vertices level by level.
- **DFS:** Explores a path as deeply as possible before backtracking.

The project helps build an understanding of graph structures, traversal logic, visited-node tracking, queues, stacks, and algorithmic problem-solving.

## 🎯 Project Objectives

- Understand graph representation using vertices and edges.
- Implement Breadth-First Search.
- Implement Depth-First Search.
- Understand the role of queues and stacks in traversal.
- Track visited vertices to avoid repeated processing.
- Compare traversal strategies and their use cases.
- Analyze time and space complexity.

---

## 🌐 Understanding Graphs

A **graph** is a non-linear data structure consisting of:

| Component        | Meaning                                 |
| ---------------- | --------------------------------------- |
| Vertex (Node)    | An individual element in a graph        |
| Edge             | A connection between two vertices       |
| Directed Graph   | Edges have a specific direction         |
| Undirected Graph | Edges have no direction                 |
| Weighted Graph   | Edges carry associated costs or weights |

### Example Graph

```mermaid
flowchart TD
    A((A)) --- B((B))
    A --- C((C))
    B --- D((D))
    B --- E((E))
    C --- F((F))

    style A fill:#0D9488,color:#fff,stroke:#5EEAD4
    style B fill:#0D9488,color:#fff,stroke:#5EEAD4
    style C fill:#0D9488,color:#fff,stroke:#5EEAD4
    style D fill:#0D9488,color:#fff,stroke:#5EEAD4
    style E fill:#0D9488,color:#fff,stroke:#5EEAD4
    style F fill:#0D9488,color:#fff,stroke:#5EEAD4
```

The graph contains six vertices and five edges.

## 🔵 1. Breadth-First Search (BFS)

BFS is a graph traversal algorithm that explores vertices **level by level**, visiting nearby vertices before moving further away.

It uses a **Queue (FIFO — First In, First Out)** to manage the vertices waiting to be explored.

### How BFS Works

1. Start from a selected vertex.
2. Mark the starting vertex as visited.
3. Insert it into the queue.
4. Remove the front vertex from the queue.
5. Visit its unvisited neighboring vertices.
6. Mark those neighbors as visited and insert them into the queue.
7. Continue until the queue becomes empty.

### BFS Traversal Visualization

```mermaid
flowchart TD
    A((A)) --> B((B))
    A --> C((C))
    B --> D((D))
    B --> E((E))
    C --> F((F))

    style A fill:#F59E0B,color:#111,stroke:#FDE68A
    style B fill:#14B8A6,color:#fff
    style C fill:#14B8A6,color:#fff
    style D fill:#334155,color:#fff
    style E fill:#334155,color:#fff
    style F fill:#334155,color:#fff
```

**Traversal order:** `A → B → C → D → E → F`

\<details>
\<summary>📋 Understand the BFS queue progression\</summary>

| Step | Operation | Queue   |
| ---- | --------- | ------- |
| 1    | Visit A   | B, C    |
| 2    | Visit B   | C, D, E |
| 3    | Visit C   | D, E, F |
| 4    | Visit D   | E, F    |
| 5    | Visit E   | F       |
| 6    | Visit F   | Empty   |

*This is an illustrative example assuming neighbors are processed in the displayed left-to-right order.*

\</details>

### Where BFS Is Useful

- Finding shortest paths in unweighted graphs.
- Finding people or connections within a certain number of relationships in social networks.
- Exploring nearby locations in grid-based maps.
- Network broadcasting and level-based exploration.
- Finding minimum-move solutions in certain puzzles.

---

## 🟣 2. Depth-First Search (DFS)

DFS is a graph traversal algorithm that explores one branch as deeply as possible before returning to explore other branches.

It can be implemented using a **Stack (LIFO — Last In, First Out)** or recursion, which uses the function call stack.

### How DFS Works

1. Start from a selected vertex.
2. Mark the starting vertex as visited.
3. Explore an unvisited neighboring vertex.
4. Continue deeper along that path.
5. If no unvisited neighbor exists, backtrack.
6. Explore the remaining unvisited branches.
7. Stop when all reachable vertices have been visited.

### DFS Traversal Visualization

```mermaid
flowchart TD
    A((A)) --> B((B))
    A --> C((C))
    B --> D((D))
    B --> E((E))
    C --> F((F))

    style A fill:#A855F7,color:#fff,stroke:#E9D5FF
    style B fill:#A855F7,color:#fff
    style D fill:#A855F7,color:#fff
    style E fill:#A855F7,color:#fff
    style C fill:#A855F7,color:#fff
    style F fill:#A855F7,color:#fff
```

**Traversal order:** `A → B → D → E → C → F`

\<details>
\<summary>📋 Understand the DFS exploration\</summary>

| Step | Action                    |
| ---- | ------------------------- |
| 1    | Start at A                |
| 2    | Explore B                 |
| 3    | Go deeper to D            |
| 4    | Backtrack and explore E   |
| 5    | Return to A and explore C |
| 6    | Visit F                   |

*This is an illustrative traversal assuming the displayed neighbor order.*

\</details>

### Where DFS Is Useful

- Detecting cycles in graphs.
- Solving mazes and path exploration problems.
- Topological sorting of directed acyclic graphs.
- Exploring connected components.
- Dependency analysis.
- Backtracking-based problem solving.

---

## ⚖️ BFS vs DFS — Comparison

| Feature        | BFS                                 | DFS                                 |
| -------------- | ----------------------------------- | ----------------------------------- |
| Full Form      | Breadth-First Search                | Depth-First Search                  |
| Approach       | Level by level                      | Depth by depth                      |
| Data Structure | Queue                               | Stack / Recursion                   |
| Processing     | FIFO                                | LIFO                                |
| Shortest Path  | Yes, for unweighted graphs          | Not guaranteed                      |
| Memory         | Can use more memory for wide graphs | Depends on depth and implementation |
| Common Uses    | Minimum-hop paths                   | Cycle detection and backtracking    |

## 🧠 Algorithm Flow

```mermaid
flowchart TD
    S([Start]) --> G[Create or represent graph]
    G --> V[Initialize visited tracking]
    V --> Q{Choose traversal}
    Q -->|BFS| B[Insert start vertex into Queue]
    Q -->|DFS| D[Explore using Stack or Recursion]
    B --> B1[Visit vertex and enqueue unvisited neighbors]
    B1 --> B2{Queue empty?}
    B2 -->|No| B1
    B2 -->|Yes| E([Traversal Complete])
    D --> D1[Visit unvisited neighbor]
    D1 --> D2{More reachable neighbors?}
    D2 -->|Yes| D1
    D2 -->|No| E
```

## ⏱️ Time and Space Complexity

For a graph represented using an **adjacency list**, the typical complexity of BFS and DFS is:

| Complexity      | BFS      | DFS      |
| --------------- | -------- | -------- |
| Time            | O(V + E) | O(V + E) |
| Auxiliary Space | O(V)     | O(V)     |

Where:

- **V** = Number of vertices.
- **E** = Number of edges.

Each vertex is visited at most once, and each adjacency-list edge is examined during traversal.

*Note: Actual complexity depends on the graph representation and implementation.*

---

## 🌍 Real-World Applications

Graph traversal is not limited to academic exercises. It forms the foundation of many systems that work with connected data.

### 1. Social Networking

\<text>Friends, followers, and connections can be represented as graph relationships.\</text>

BFS can explore connections by levels, such as finding people within two connection steps.

### 2. GPS and Navigation

Road networks can be represented as graphs.

BFS can find a path with the fewest edges in an unweighted graph. Real navigation systems generally need weighted shortest-path algorithms such as Dijkstra's algorithm or A\*.

### 3. Web Crawling

Web pages can be represented as vertices, with hyperlinks represented as edges.

Graph traversal strategies can help explore connected pages.

### 4. Computer Networks

Network devices and communication links can be represented as graphs.

Traversal can help explore network connectivity and reachability.

### 5. Dependency Management

Software dependencies can be represented as directed graphs.

DFS-based techniques are useful in dependency analysis and cycle detection.

### 6. Maze and Puzzle Solving

Possible positions can be treated as vertices, and valid movements as edges.

BFS can find a minimum-move solution in an unweighted state graph, while DFS can explore possible paths through backtracking.

---

## 🛠️ Technology Stack

\<p align="left">
&#x20; \<img src="[https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square&logo=cplusplus&logoColor=white](https://img.shields.io/badge/C%2B%2B-00599C?style=flat-square\&logo=cplusplus\&logoColor=white)" />
&#x20; \<img src="[https://img.shields.io/badge/Data_Structures-0D9488?style=flat-square](https://img.shields.io/badge/Data_Structures-0D9488?style=flat-square)" />
&#x20; \<img src="[https://img.shields.io/badge/Graph_Theory-14B8A6?style=flat-square](https://img.shields.io/badge/Graph_Theory-14B8A6?style=flat-square)" />
&#x20; \<img src="[https://img.shields.io/badge/Queue\_%26_Stack-334155?style=flat-square](https://img.shields.io/badge/Queue_%26_Stack-334155?style=flat-square)" />
&#x20; \<img src="[https://img.shields.io/badge/Algorithms-7C3AED?style=flat-square](https://img.shields.io/badge/Algorithms-7C3AED?style=flat-square)" />
\</p>

| Technology / Concept | Purpose                              |
| -------------------- | ------------------------------------ |
| C++                  | Programming language                 |
| Graph Theory         | Models relationships and connections |
| Queue                | Supports BFS traversal               |
| Stack / Recursion    | Supports DFS traversal               |
| Visited Tracking     | Prevents repeated vertex processing  |
| Graph Representation | Stores vertices and edges            |

## 📁 Project Structure

```text
Graph-Traversal-BFS-DFS/
│
├── README.md
│
└── Source Files
    ├── BFS implementation
    └── DFS implementation
```

*Update this structure to match the actual filenames in the repository.*

## 🚀 Learning Outcomes

Through this project, I aim to strengthen my understanding of:

- Non-linear data structures.
- Graph representation and connectivity.
- BFS and DFS traversal strategies.
- Queue and stack operations.
- Recursion and backtracking.
- Visited-node tracking.
- Algorithm complexity analysis.
- Applying theoretical concepts to practical problems.

## 🔮 Future Enhancements

- Visualize traversal step by step with animated node highlighting.
- Support directed and weighted graphs.
- Implement adjacency matrix representation.
- Add shortest-path algorithms such as Dijkstra's algorithm.
- Implement cycle detection.
- Add connected-component detection.
- Build an interactive graph visualization interface.

---

## 👩‍💻 Author

**Hansika B. M**

Second-Year B.E. Computer Science and Engineering Student

\<p align="left">
&#x20; \<a href="[https://github.com/Hansikamanikandan](https://github.com/Hansikamanikandan)">
&#x20;   \<img src="[https://img.shields.io/badge/GitHub-Hansikamanikandan-181717?style=for-the-badge&logo=github](https://img.shields.io/badge/GitHub-Hansikamanikandan-181717?style=for-the-badge\&logo=github)" />
&#x20; \</a>
&#x20; \<a href="mailto\:YOUR_EMAIL\@example.com">
&#x20;   \<img src="[https://img.shields.io/badge/Email-Contact_Me-0D9488?style=for-the-badge&logo=gmail&logoColor=white](https://img.shields.io/badge/Email-Contact_Me-0D9488?style=for-the-badge\&logo=gmail\&logoColor=white)" />
&#x20; \</a>
\</p>

---

\<p align="center">   \<img src="[https://capsule-render.vercel.app/api?type=waving&color=0:0D9488,50:14B8A6,100:08111F&height=120&section=footer](https://capsule-render.vercel.app/api?type=waving\&color=0:0D9488,50:14B8A6,100:08111F\&height=120\&section=footer)" width="100%" /> \</p>

\<p align="center">   \<b>Beyond syntax. Focused on systems, solutions, and scale.\</b> \</p>

\<p align="center">
&#x20; ⭐ If you find this project useful, consider giving it a star!
\</p>
