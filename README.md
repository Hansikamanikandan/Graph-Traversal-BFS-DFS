## 🌐 Graph Traversal Visualization

### 🔵 Breadth-First Search (BFS)

Explores the graph level by level using a Queue.

```mermaid
flowchart TD
    A((A)) --> B((B))
    A --> C((C))
    B --> D((D))
    B --> E((E))
    C --> F((F))

    style A fill:#20c997,color:#000
    style B fill:#20c997,color:#000
    style C fill:#20c997,color:#000
    style D fill:#20c997,color:#000
    style E fill:#20c997,color:#000
    style F fill:#20c997,color:#000
```

**BFS traversal:** `A → B → C → D → E → F`

### 🟣 Depth-First Search (DFS)

Explores one branch deeply before backtracking.

```mermaid
flowchart TD
    A((A)) --> B((B))
    A --> C((C))
    B --> D((D))
    B --> E((E))
    C --> F((F))

    style A fill:#a855f7,color:#fff
    style B fill:#a855f7,color:#fff
    style D fill:#a855f7,color:#fff
    style E fill:#a855f7,color:#fff
    style C fill:#a855f7,color:#fff
    style F fill:#a855f7,color:#fff
```

**DFS traversal:** `A → B → D → E → C → F`
