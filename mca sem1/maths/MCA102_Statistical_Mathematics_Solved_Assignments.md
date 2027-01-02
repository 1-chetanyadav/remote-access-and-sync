# MCA-102 Statistical Mathematics — Worked Solutions

**RGPV Bhopal | MCA First Year**

This document solves the questions visible in the uploaded PDF:

1. **Assignment 5:** Discrete Mathematics — Questions 1–13 (PDF pages 1–2).
2. **Assignment 3:** Hypothesis testing — Questions 1–2 (PDF page 3).
3. **Assignment 4:** Probability and distributions — Questions 1–8 (PDF pages 4–5).

Solutions are written in an examination-oriented format, with definitions, formulas, steps and final answers.

> **Important data note — Assignment 3, Q1:** The table contains 10 paired readings from the same batches, split between laboratories. Therefore, a **paired-sample t-test** is the appropriate method. The word “independent” in the question description conflicts with the paired sampling procedure.

---

# PART A — ASSIGNMENT 5: DISCRETE MATHEMATICS

## Q1. Sets and Power Sets

### (a) Define set, subset, proper subset and power set with examples.

**Set:** A well-defined collection of distinct objects is called a set.

Example:

\[
A=\{1,2,3,4\}
\]

**Subset:** A set \(A\) is a subset of \(B\) if every element of \(A\) is also an element of \(B\). It is written as \(A\subseteq B\).

Example: If \(A=\{1,2\}\) and \(B=\{1,2,3\}\), then \(A\subseteq B\).

**Proper subset:** \(A\) is a proper subset of \(B\) if \(A\subseteq B\) and \(A\ne B\). It is written as \(A\subset B\).

**Power set:** The power set of \(A\), denoted by \(P(A)\), is the set of all subsets of \(A\), including the empty set and the set itself.

If \(A\) has \(n\) elements, then:

\[
|P(A)|=2^n
\]

### (b) If \(A=\{1,2,3\}\), write all elements of \(P(A)\).

All subsets are:

\[
P(A)=\{\emptyset,\{1\},\{2\},\{3\},
\{1,2\},\{1,3\},\{2,3\},\{1,2,3\}\}
\]

There are \(2^3=8\) subsets.

### (c) Prove that if \(A\subseteq B\), then \(P(A)\subseteq P(B)\).

**Proof:**

Given \(A\subseteq B\).

Let \(X\) be any element of \(P(A)\). By the definition of a power set, \(X\subseteq A\).

Since \(A\subseteq B\), every element of \(A\) belongs to \(B\). Therefore, \(X\subseteq B\).

Hence, \(X\in P(B)\).

Thus every element of \(P(A)\) is also an element of \(P(B)\).

\[
\boxed{P(A)\subseteq P(B)}
\]

Hence proved.

### (d) If a set contains 5 elements, find the number of elements in its power set.

Formula:

\[
|P(A)|=2^n
\]

Here \(n=5\).

\[
|P(A)|=2^5=32
\]

**Answer: \(\boxed{32}\) subsets.**

---

## Q2. Counting Functions

### (a) Define one-one, onto and bijective functions with examples.

**One-one (Injective) function:** A function \(f:A\to B\) is one-one if different elements of \(A\) have different images in \(B\).

\[
f(a_1)=f(a_2)\Rightarrow a_1=a_2
\]

Example: \(f(x)=2x\), from integers to integers, is one-one.

**Onto (Surjective) function:** A function \(f:A\to B\) is onto if every element of the codomain \(B\) is the image of at least one element of \(A\).

\[
\forall b\in B,\ \exists a\in A:\ f(a)=b
\]

Example: \(f:\mathbb R\to\mathbb R\), \(f(x)=x^3\), is onto.

**Bijective function:** A function is bijective if it is both one-one and onto.

Example: \(f:\mathbb R\to\mathbb R\), \(f(x)=x+2\), is bijective.

### (b) If \(A=\{1,2,3\}\) and \(B=\{a,b\}\), determine the total number of functions from \(A\) to \(B\).

Each of the 3 elements of \(A\) can be mapped to either \(a\) or \(b\). Thus, there are 2 choices for each element.

Formula:

\[
\text{Number of functions}=|B|^{|A|}
\]

\[
=2^3=\boxed{8}
\]

The eight functions are determined by the images:

\[
(a,a,a),(a,a,b),(a,b,a),(a,b,b),
\]
\[
(b,a,a),(b,a,b),(b,b,a),(b,b,b)
\]

---

## Q3. Mathematical Induction

### (a) State the principle of mathematical induction.

The principle of mathematical induction is a method of proving that a statement \(P(n)\) is true for every positive integer \(n\).

It consists of two main steps:

1. **Base case:** Prove that \(P(1)\) is true.
2. **Inductive step:** Assume \(P(k)\) is true and prove that \(P(k+1)\) is true.

If both steps are established, then \(P(n)\) is true for all positive integers \(n\).

### (b) Prove that \(1+2+3+\cdots+n=\frac{n(n+1)}2\).

**Step 1 — Base case:**

For \(n=1\):

LHS \(=1\).

RHS:

\[
\frac{1(1+1)}2=1
\]

LHS = RHS. Therefore, the statement is true for \(n=1\).

**Step 2 — Induction hypothesis:**

Assume the statement is true for \(n=k\):

\[
1+2+\cdots+k=\frac{k(k+1)}2
\]

**Step 3 — Inductive step:**

For \(n=k+1\), the LHS is:

\[
1+2+\cdots+k+(k+1)
\]

Using the induction hypothesis:

\[
=\frac{k(k+1)}2+(k+1)
\]

\[
=(k+1)\left(\frac{k}{2}+1\right)
\]

\[
=\frac{(k+1)(k+2)}2
\]

This is the required formula with \(n=k+1\).

**Conclusion:**

By mathematical induction,

\[
\boxed{1+2+\cdots+n=\frac{n(n+1)}2}
\]

for every positive integer \(n\).

### (c) Prove that \(3^n-1\) is divisible by 2 for every positive integer \(n\).

**Base case:** For \(n=1\),

\[
3^1-1=2
\]

which is divisible by 2.

**Induction hypothesis:** Assume that \(3^k-1\) is divisible by 2. Therefore,

\[
3^k-1=2m
\]

for some integer \(m\).

**Inductive step:**

\[
3^{k+1}-1=3\cdot3^k-1
\]

\[
=3(3^k-1)+2
\]

Using \(3^k-1=2m\):

\[
=3(2m)+2=2(3m+1)
\]

This is divisible by 2.

**Conclusion:**

\[
\boxed{2\mid(3^n-1)}
\]

for every positive integer \(n\).

---

## Q4. Introduction to Propositional Logic

### (a) Define proposition, simple proposition and compound proposition with examples.

**Proposition:** A declarative sentence that has exactly one truth value, either true or false, is called a proposition.

Example: “7 is a prime number.” This is true.

**Simple proposition:** A proposition that cannot be divided into smaller propositions using logical connectives.

Example: \(p\): “It is raining.”

**Compound proposition:** A proposition formed by combining two or more simple propositions using logical connectives.

Example: “It is raining and it is cold.”

If \(p\) means “It is raining” and \(q\) means “It is cold”, the compound proposition is \(p\land q\).

### (b) Explain NOT, AND, OR, implication and biconditional.

| Connective | Symbol | Meaning | True when |
|---|---|---|---|
| NOT | \(\neg p\) | Negation | \(p\) is false |
| AND | \(p\land q\) | Conjunction | Both are true |
| OR | \(p\lor q\) | Disjunction (inclusive) | At least one is true |
| Implication | \(p\to q\) | If \(p\), then \(q\) | False only when \(p=T,q=F\) |
| Biconditional | \(p\leftrightarrow q\) | \(p\) if and only if \(q\) | Both have the same truth value |

### (c) Write the symbolic form.

Let:

- \(p\): It is raining.
- \(q\): It is cold.
- \(r\): A number is divisible by 4.
- \(s\): The number is even.
- \(t\): A student passes.
- \(u\): The student obtains the required marks.

(i) It is raining and it is cold:

\[
\boxed{p\land q}
\]

(ii) If a number is divisible by 4, then it is even:

\[
\boxed{r\to s}
\]

(iii) A student passes if and only if the student obtains the required marks:

\[
\boxed{t\leftrightarrow u}
\]

---

## Q5. Truth Tables

### (a) Construct truth tables for \(p\land q\), \(p\lor q\) and \(p\to q\).

| \(p\) | \(q\) | \(p\land q\) | \(p\lor q\) | \(p\to q\) |
|---|---|---|---|---|
| T | T | T | T | T |
| T | F | F | T | F |
| F | T | F | T | T |
| F | F | F | F | T |

### (b) Construct the truth table for \(\neg p\lor q\).

| \(p\) | \(q\) | \(\neg p\) | \(\neg p\lor q\) |
|---|---|---|---|
| T | T | F | T |
| T | F | F | F |
| F | T | T | T |
| F | F | T | T |

### (c) Construct the truth table for \((p\land q)\to r\).

| \(p\) | \(q\) | \(r\) | \(p\land q\) | \((p\land q)\to r\) |
|---|---|---|---|---|
| T | T | T | T | T |
| T | T | F | T | F |
| T | F | T | F | T |
| T | F | F | F | T |
| F | T | T | F | T |
| F | T | F | F | T |
| F | F | T | F | T |
| F | F | F | F | T |

### (d) Construct the truth table for \((p\to q)\land(q\to r)\).

| \(p\) | \(q\) | \(r\) | \(p\to q\) | \(q\to r\) | Final result |
|---|---|---|---|---|---|
| T | T | T | T | T | T |
| T | T | F | T | F | F |
| T | F | T | F | T | F |
| T | F | F | F | T | F |
| F | T | T | T | T | T |
| F | T | F | T | F | F |
| F | F | T | T | T | T |
| F | F | F | T | T | T |

---

## Q6. Tautology, Contradiction and Contingency

### (a) Define tautology, contradiction and contingency with examples.

**Tautology:** A compound proposition that is true for every possible assignment of truth values.

Example:

\[
p\lor\neg p
\]

**Contradiction:** A compound proposition that is false for every possible assignment.

Example:

\[
p\land\neg p
\]

**Contingency:** A proposition that is true for some assignments and false for others.

Example:

\[
p\land q
\]

### (b) Determine the nature of \((p\to q)\leftrightarrow(\neg q\to\neg p)\).

| \(p\) | \(q\) | \(p\to q\) | \(\neg q\) | \(\neg p\) | \(\neg q\to\neg p\) | Biconditional |
|---|---|---|---|---|---|---|
| T | T | T | F | F | T | T |
| T | F | F | T | F | F | T |
| F | T | T | F | T | T | T |
| F | F | T | T | T | T | T |

The final column is always true.

\[
\boxed{\text{It is a tautology.}}
\]

This is the equivalence of a conditional statement and its contrapositive.

### (c) Test whether \(p\land\neg p\) is a contradiction.

| \(p\) | \(\neg p\) | \(p\land\neg p\) |
|---|---|---|
| T | F | F |
| F | T | F |

The final column is always false.

\[
\boxed{\text{It is a contradiction.}}
\]

### (d) Determine the nature of \((p\lor q)\to p\).

| \(p\) | \(q\) | \(p\lor q\) | \((p\lor q)\to p\) |
|---|---|---|---|
| T | T | T | T |
| T | F | T | T |
| F | T | T | F |
| F | F | F | T |

The final column contains both true and false values.

\[
\boxed{\text{It is a contingency.}}
\]

---

## Q7. Logical Equivalences

### (a) Define logical equivalence. Verify \(p\to q\equiv\neg p\lor q\).

Two propositions are logically equivalent if they have the same truth value for every possible assignment of their variables. The symbol is \(\equiv\).

| \(p\) | \(q\) | \(p\to q\) | \(\neg p\) | \(\neg p\lor q\) |
|---|---|---|---|---|
| T | T | T | F | T |
| T | F | F | F | F |
| F | T | T | T | T |
| F | F | T | T | T |

The last two relevant columns are identical.

\[
\boxed{p\to q\equiv\neg p\lor q}
\]

### (b) Verify De Morgan's laws using truth tables.

The two laws are:

\[
\boxed{\neg(p\land q)\equiv\neg p\lor\neg q}
\]

\[
\boxed{\neg(p\lor q)\equiv\neg p\land\neg q}
\]

| \(p\) | \(q\) | \(\neg(p\land q)\) | \(\neg p\lor\neg q\) | \(\neg(p\lor q)\) | \(\neg p\land\neg q\) |
|---|---|---|---|---|---|
| T | T | F | F | F | F |
| T | F | T | T | F | F |
| F | T | T | T | F | F |
| F | F | T | T | T | T |

Both pairs of columns are identical. Hence both De Morgan's laws are verified.

### (c) Show that \(\neg(p\land q)\equiv(\neg p\lor\neg q)\).

By De Morgan's first law:

\[
\neg(p\land q)=\neg p\lor\neg q
\]

Alternatively, the truth-table columns in part (b) are identical.

\[
\boxed{\neg(p\land q)\equiv(\neg p\lor\neg q)}
\]

### (d) Prove that \((p\land q)\lor(p\land\neg q)\equiv p\).

Using the distributive law:

\[
(p\land q)\lor(p\land\neg q)
\]

Take \(p\) common:

\[
=p\land(q\lor\neg q)
\]

By the law of excluded middle:

\[
q\lor\neg q=T
\]

Therefore:

\[
=p\land T=p
\]

Hence:

\[
\boxed{(p\land q)\lor(p\land\neg q)\equiv p}
\]

---

## Q8. Logical Arguments and Rules of Inference

### (a) Define a valid argument.

An argument is valid if, whenever all its premises are true, its conclusion must also be true.

In other words, there is no possible case in which all premises are true and the conclusion is false.

### (b) Test the validity of: \(p\to q,\ q\to r,\ p;\) therefore \(r\).

Premises:

1. \(p\to q\)
2. \(q\to r\)
3. \(p\)

Using **Modus Ponens** on premises 1 and 3:

\[
p\to q,\ p\therefore q
\]

Thus, \(q\) is true.

Using Modus Ponens on premises 2 and the result \(q\):

\[
q\to r,\ q\therefore r
\]

Therefore:

\[
\boxed{r}
\]

The argument is **valid**.

---

## Q9. Basic Data Structures: Stacks and Queues

### (a) Define stack and queue. Explain their basic operations.

**Stack:** A linear data structure that follows LIFO (Last In, First Out). The last inserted element is removed first.

Operations:

- **PUSH:** Insert an element at the top.
- **POP:** Remove the top element.
- **PEEK/TOP:** Read the top element without removing it.
- **isEmpty:** Check whether the stack is empty.

**Queue:** A linear data structure that follows FIFO (First In, First Out). The first inserted element is removed first.

Operations:

- **ENQUEUE:** Insert an element at the rear.
- **DEQUEUE:** Remove an element from the front.
- **FRONT/PEEK:** Read the front element.
- **isEmpty:** Check whether the queue is empty.

### (b) Differentiate between stack and queue.

| Stack | Queue |
|---|---|
| Follows LIFO | Follows FIFO |
| Insertion and deletion at the same end (top) | Insertion at rear and deletion at front |
| PUSH and POP | ENQUEUE and DEQUEUE |
| Example: Undo operation | Example: Printer job queue |

### (c) Explain PUSH and POP operations with an example.

Initially, suppose the stack is empty.

1. PUSH(10): Stack = `[10]`
2. PUSH(20): Stack = `[10, 20]`
3. PUSH(30): Stack = `[10, 20, 30]`
4. POP(): Removes 30. Stack = `[10, 20]`
5. PEEK(): Returns 20.

The last inserted element, 30, is removed first. This demonstrates LIFO.

---

## Q10. Arrays and Hash Tables

### (a) Explain arrays and discuss their advantages and limitations.

An array is a linear data structure that stores elements of the same data type in contiguous memory locations. Elements are accessed using an index.

Example:

```text
A = [10, 20, 30, 40]
Index  0   1   2   3
```

**Advantages:**

1. Direct access using an index.
2. Simple to implement.
3. Efficient traversal.
4. Contiguous storage provides good cache performance.

**Limitations:**

1. A conventional array has a fixed size.
2. Insertion and deletion in the middle require shifting elements.
3. It generally stores elements of the same type.
4. Allocating an unnecessarily large array can waste memory.

### (b) What is a hash table? Explain the role of a hash function.

A hash table is a data structure that stores key-value pairs and uses a hash function to calculate the storage index for a key.

A simple hash function is:

\[
h(k)=k\bmod m
\]

Where:

- \(k\) = key.
- \(m\) = size of the table.
- \(h(k)\) = calculated index.

Example: If \(k=27\) and \(m=10\):

\[
h(27)=27\bmod10=7
\]

The key is mapped to index 7.

**Collision:** A collision occurs when two different keys produce the same hash index.

Collision handling methods:

1. Chaining.
2. Linear probing.
3. Quadratic probing.
4. Double hashing.

Average search, insertion and deletion can be \(O(1)\) with a suitable hash function and controlled load factor. Worst-case time can be \(O(n)\).

---

## Q11. Trees and Graphs

### (a) Define a tree and explain root, leaf, parent, child and degree of a node.

A tree is a connected, undirected graph with no cycles. In a rooted tree, one node is designated as the root.

- **Root:** The topmost node; it has no parent.
- **Leaf:** A node with no children.
- **Parent:** A node directly above another node.
- **Child:** A node directly below another node.
- **Degree of a node in a rooted tree:** Number of its children. In an undirected graph, degree means the number of incident edges.

Example:

```text
          A       <- Root
        /   \
       B     C
      / \
     D   E
```

- A is the root.
- B and C are children of A.
- A is the parent of B and C.
- C, D and E are leaves.
- Degree of A in the rooted-tree sense is 2.

### (b) Differentiate between a tree and a general graph.

| Tree | General graph |
|---|---|
| Connected and acyclic | May be connected or disconnected |
| Has no cycles | May contain cycles |
| For \(n\) vertices, has \(n-1\) edges | Number of edges varies |
| Exactly one simple path between every pair of vertices | May have zero, one or multiple paths |
| Removing any edge disconnects a tree | Removing an edge need not disconnect a graph |

---

## Q12. Graph Properties and Connected Components

### (a) Define graph, vertex, edge, degree and connected graph.

A graph is an ordered pair:

\[
G=(V,E)
\]

where \(V\) is the set of vertices and \(E\) is the set of edges.

- **Vertex:** A node of a graph.
- **Edge:** A connection between two vertices.
- **Degree:** Number of edges incident on a vertex in an undirected graph.
- **Connected graph:** A graph in which a path exists between every pair of vertices.

### (b) Prove that the sum of degrees of all vertices in an undirected graph is twice the number of edges.

**Proof:**

In an undirected graph, every edge connects two vertices.

Therefore, every edge contributes exactly 1 to the degree of each of its two endpoints.

Thus, every edge contributes 2 to the total sum of degrees.

If the graph has \(|E|\) edges, the sum of all vertex degrees is:

\[
\boxed{\sum_{v\in V}\deg(v)=2|E|}
\]

This is called the **Handshaking Lemma**.

Hence proved.

### (c) Given \(V=\{1,2,3,4,5,6,7\}\) and \(E=\{(1,2),(2,3),(4,5),(5,6)\}\), find connected components and degrees.

Graph representation:

```text
1 ---- 2 ---- 3

4 ---- 5 ---- 6

7
```

**Connected components:**

1. \(\{1,2,3\}\)
2. \(\{4,5,6\}\)
3. \(\{7\}\)

Therefore, the number of connected components is:

\[
\boxed{3}
\]

**Degree of each vertex:**

| Vertex | Degree |
|---|---:|
| 1 | 1 |
| 2 | 2 |
| 3 | 1 |
| 4 | 1 |
| 5 | 2 |
| 6 | 1 |
| 7 | 0 |

Check using the Handshaking Lemma:

\[
1+2+1+1+2+1+0=8
\]

There are 4 edges:

\[
2|E|=2(4)=8
\]

Both sides are equal, so the result is verified.

---

## Q13. Graph Coloring, Maximum Flow and Minimum Cut

### (a) Define vertex coloring and chromatic number.

**Vertex coloring:** Assigning colours to the vertices of a graph so that no two adjacent vertices have the same colour.

**Chromatic number:** The minimum number of colours required for a proper vertex colouring of a graph. It is denoted by \(\chi(G)\).

### (b) Find the chromatic number of \(K_4\) and \(C_5\).

**Complete graph \(K_4\):**

Every pair of distinct vertices is adjacent. Therefore, all four vertices require different colours.

\[
\boxed{\chi(K_4)=4}
\]

**Cycle graph \(C_5\):**

A cycle with an odd number of vertices requires 3 colours.

For example, colour the vertices in order:

```text
A(Colour 1) -- B(Colour 2)
     |                 |
E(Colour 3)       C(Colour 1)
     \                 /
          D(Colour 2)
```

The adjacent vertices have different colours.

\[
\boxed{\chi(C_5)=3}
\]

### (c) Explain maximum flow and minimum cut in a flow network.

A **flow network** is a directed graph in which every edge has a capacity. It contains a source \(s\) and a sink \(t\).

**Maximum flow:** The greatest possible amount of flow that can be sent from source to sink without violating edge capacities or flow conservation.

**Minimum cut:** A partition of the vertices into two sets, one containing the source and the other containing the sink. Its capacity is the sum of capacities of edges directed from the source side to the sink side.

### (d) State the Max-Flow Min-Cut theorem and mention one practical application.

The Max-Flow Min-Cut Theorem states:

\[
\boxed{\text{Maximum flow value}=\text{Minimum cut capacity}}
\]

**Application:** In a computer network, it can determine the maximum amount of data that can be transmitted from a source server to a destination server, considering the capacity limits of communication links.

Other applications include transportation networks, pipeline systems and supply-chain routing.

---

# PART B — ASSIGNMENT 3: TESTING OF HYPOTHESIS

## Q1. Compare the mean fat content measured by Laboratories A and B.

**Given data (10 paired observations):**

| Observation | Lab A | Lab B | Difference \(d=A-B\) |
|---:|---:|---:|---:|
| 1 | 7 | 9 | -2 |
| 2 | 8 | 8 | 0 |
| 3 | 7 | 8 | -1 |
| 4 | 3 | 4 | -1 |
| 5 | 8 | 7 | 1 |
| 6 | 6 | 7 | -1 |
| 7 | 9 | 9 | 0 |
| 8 | 4 | 6 | -2 |
| 9 | 7 | 6 | 1 |
| 10 | 8 | 6 | 2 |
| **Total** | **67** | **70** | **-3** |

Because each batch is divided into two halves and both halves are measured, the observations are paired.

**Step 1 — State hypotheses**

\[
H_0:\mu_d=0
\]

There is no mean difference between the laboratories.

\[
H_1:\mu_d\ne0
\]

There is a significant mean difference.

Use a paired t-test at the 5% significance level.

**Step 2 — Calculate mean difference**

\[
\bar d=\frac{\sum d}{n}=\frac{-3}{10}=-0.3
\]

**Step 3 — Calculate standard deviation of differences**

\[
s_d=\sqrt{\frac{\sum(d-\bar d)^2}{n-1}}
\]

For the differences:

\[
\sum d^2=4+0+1+1+1+1+0+4+1+4=17
\]

\[
\sum(d-\bar d)^2
=\sum d^2-\frac{(\sum d)^2}{n}
\]

\[
=17-\frac{(-3)^2}{10}=17-0.9=16.1
\]

\[
s_d=\sqrt{\frac{16.1}{9}}
=\sqrt{1.7889}=1.3375
\]

**Step 4 — Calculate t statistic**

\[
t=\frac{\bar d}{s_d/\sqrt n}
\]

\[
t=\frac{-0.3}{1.3375/\sqrt{10}}
\]

\[
\boxed{t=-0.7093}
\]

Degrees of freedom:

\[
df=n-1=9
\]

At 5% significance, two-tailed critical value:

\[
t_{0.025,9}=2.262
\]

**Step 5 — Decision**

\[
|t|=0.7093<2.262
\]

Therefore, do not reject \(H_0\).

**Conclusion:** At the 5% significance level, there is **no statistically significant difference** between the mean fat-content measurements of Laboratories A and B.

---

## Q2. Test equality of variances of daily wages in two cities.

**Given:**

| Particular | City A | City B |
|---|---:|---:|
| Sample size | 22 | 16 |
| Standard deviation | 2.9 | 3.8 |
| Sample variance | \(2.9^2=8.41\) | \(3.8^2=14.44\) |

Use the F-test for equality of two population variances.

**Step 1 — Hypotheses**

\[
H_0:\sigma_A^2=\sigma_B^2
\]

\[
H_1:\sigma_A^2\ne\sigma_B^2
\]

**Step 2 — Calculate F statistic**

Put the larger sample variance in the numerator:

\[
F=\frac{\text{Larger variance}}{\text{Smaller variance}}
\]

\[
F=\frac{14.44}{8.41}
\]

\[
\boxed{F=1.7170}
\]

**Step 3 — Degrees of freedom**

Numerator:

\[
df_1=16-1=15
\]

Denominator:

\[
df_2=22-1=21
\]

At 5% significance for a two-tailed test, use the upper-tail 2.5% critical value \(F_{0.025}(15,21)\), approximately 2.7 (consult the prescribed F-table for its exact tabulated value).

**Step 4 — Decision**

\[
1.717< F_{\text{critical}}
\]

Therefore, do not reject \(H_0\).

**Conclusion:** At the 5% significance level, the data do not show a significant difference between the wage variances of the two cities. The equality of variances is not rejected.

---

# PART C — ASSIGNMENT 4: PROBABILITY AND PROBABILITY DISTRIBUTIONS

## Q1. Axioms, Basic Probability and Laws of Probability

### (a) State the axiomatic definition of probability. Prove addition theorem for two events and extend it to three events.

**Axioms of probability:**

For a sample space \(S\) and event \(A\):

1. Non-negativity:

\[
P(A)\ge0
\]

2. Normalization:

\[
P(S)=1
\]

3. Additivity: If \(A\) and \(B\) are mutually exclusive,

\[
P(A\cup B)=P(A)+P(B)
\]

**Addition theorem for two events:**

For any two events \(A\) and \(B\):

\[
\boxed{P(A\cup B)=P(A)+P(B)-P(A\cap B)}
\]

**Proof:**

The event \(A\cup B\) contains all outcomes in \(A\) and all outcomes in \(B\).

When \(P(A)\) and \(P(B)\) are added, the common outcomes \(A\cap B\) are counted twice.

Therefore, subtract the common part once:

\[
P(A\cup B)=P(A)+P(B)-P(A\cap B)
\]

**Addition theorem for three events:**

\[
\boxed{
\begin{aligned}
P(A\cup B\cup C)=&P(A)+P(B)+P(C)\\
&-P(A\cap B)-P(B\cap C)-P(C\cap A)\\
&+P(A\cap B\cap C)
\end{aligned}
}
\]

The three pairwise intersections are subtracted because they were counted twice. The common triple intersection is then added once to correct the over-subtraction.

### (b) State and prove multiplication theorem for dependent events. How does it modify for independent events?

By conditional probability:

\[
P(B|A)=\frac{P(A\cap B)}{P(A)}
\]

For \(P(A)>0\), rearranging:

\[
\boxed{P(A\cap B)=P(A)P(B|A)}
\]

Similarly:

\[
\boxed{P(A\cap B)=P(B)P(A|B)}
\]

This is the multiplication theorem for dependent events.

For independent events:

\[
P(B|A)=P(B)
\]

Therefore:

\[
\boxed{P(A\cap B)=P(A)P(B)}
\]

### (c) Three cards are drawn from a pack of 52. Find the probability that they are a king, a queen and a knave (jack).

Number of kings = 4.

Number of queens = 4.

Number of jacks = 4.

Favourable selections:

\[
4\times4\times4=64
\]

Total ways to select any 3 cards:

\[
{52\choose3}=\frac{52\times51\times50}{3\times2\times1}=22100
\]

Therefore:

\[
P=\frac{64}{22100}
\]

\[
\boxed{P=\frac{16}{5525}\approx0.002896}
\]

### (d) Two numbers are independently selected from 1 to 9. Find \(p_1+p_2\), where \(p_1\) is the probability that their sum is 10 and \(p_2\) is the probability that their sum is 8.

There are:

\[
9\times9=81
\]

equally likely ordered pairs.

**For sum 10:**

\[
(1,9),(2,8),(3,7),(4,6),(5,5),
\]
\[
(6,4),(7,3),(8,2),(9,1)
\]

There are 9 outcomes.

\[
p_1=\frac9{81}
\]

**For sum 8:**

\[
(1,7),(2,6),(3,5),(4,4),
\]
\[
(5,3),(6,2),(7,1)
\]

There are 7 outcomes.

\[
p_2=\frac7{81}
\]

Therefore:

\[
p_1+p_2=\frac9{81}+\frac7{81}
\]

\[
\boxed{p_1+p_2=\frac{16}{81}\approx0.1975}
\]

---

## Q2. Conditional Probability, Independent Events and Bayes' Theorem

### (a) Two bags contain the given balls. Find probabilities of both white, both red, both black and same colour.

Bag 1: 4 white, 6 red, 15 black. Total = 25.

Bag 2: 11 white, 5 red, 9 black. Total = 25.

One ball is drawn from each bag.

**(i) Both white:**

\[
P(WW)=\frac4{25}\times\frac{11}{25}
=\boxed{\frac{44}{625}}
\]

**(ii) Both red:**

\[
P(RR)=\frac6{25}\times\frac5{25}
=\boxed{\frac{30}{625}=\frac6{125}}
\]

**(iii) Both black:**

\[
P(BB)=\frac{15}{25}\times\frac9{25}
=\boxed{\frac{135}{625}=\frac{27}{125}}
\]

**(iv) Both balls are of the same colour:**

The events WW, RR and BB are mutually exclusive.

\[
P(\text{same colour})=P(WW)+P(RR)+P(BB)
\]

\[
=\frac{44+30+135}{625}
\]

\[
\boxed{P(\text{same colour})=\frac{209}{625}=0.3344}
\]

### (b) Three students A, B and C have chances of solving a problem \(1/2,1/3,1/4\). Find probability that (i) the problem is solved, (ii) only one solves it.

Assume the students work independently.

Let:

\[
P(A)=\frac12,\quad P(B)=\frac13,\quad P(C)=\frac14
\]

Failure probabilities:

\[
P(A')=\frac12,\quad P(B')=\frac23,\quad P(C')=\frac34
\]

**(i) Probability that the problem is solved by at least one student:**

First calculate the probability that none solves it:

\[
P(A'B'C')=\frac12\times\frac23\times\frac34
=\frac14
\]

Therefore:

\[
P(\text{at least one solves})=1-\frac14
\]

\[
\boxed{\frac34}
\]

**(ii) Probability that only one student solves it:**

Only A solves:

\[
\frac12\times\frac23\times\frac34=\frac14
\]

Only B solves:

\[
\frac12\times\frac13\times\frac34=\frac18
\]

Only C solves:

\[
\frac12\times\frac23\times\frac14=\frac1{12}
\]

Adding:

\[
P(\text{only one})=\frac14+\frac18+\frac1{12}
\]

\[
=\frac{6+3+2}{24}
\]

\[
\boxed{\frac{11}{24}\approx0.4583}
\]

### (c) Machines A, B and C manufacture 25%, 35% and 40% of bolts. Their defective rates are 5%, 4% and 2%. A bolt is defective. Find the probability it came from B.

Given:

\[
P(A)=0.25,\quad P(B)=0.35,\quad P(C)=0.40
\]

\[
P(D|A)=0.05,\quad P(D|B)=0.04,\quad P(D|C)=0.02
\]

By Bayes' theorem:

\[
P(B|D)=\frac{P(B)P(D|B)}
{P(A)P(D|A)+P(B)P(D|B)+P(C)P(D|C)}
\]

Substitute:

\[
P(B|D)=
\frac{0.35(0.04)}
{0.25(0.05)+0.35(0.04)+0.40(0.02)}
\]

\[
=\frac{0.014}{0.0125+0.014+0.008}
\]

\[
=\frac{0.014}{0.0345}
\]

\[
\boxed{P(B|D)=\frac{28}{69}\approx0.4058}
\]

Thus, the probability is approximately **40.58%**.

---

## Q3. Probability Mass Function (PMF)

### (a) Distinguish between discrete and continuous random variables. State properties of PMF and PDF.

**Discrete random variable:** A random variable that takes a finite or countably infinite set of values.

Example: Number of defective products in a batch.

**Continuous random variable:** A random variable that can take any value in an interval.

Example: Height, weight or time.

**PMF properties:**

For a discrete random variable \(X\):

\[
p(x)=P(X=x)
\]

1. \(p(x)\ge0\) for every \(x\).
2. \(\sum_xp(x)=1\).
3. Probability of a set of values is the sum of their individual probabilities.

**PDF properties:**

For a continuous random variable:

1. \(f(x)\ge0\).
2. Total area under the density curve is 1:

\[
\int_{-\infty}^{\infty}f(x)\,dx=1
\]

3. Probability over an interval is:

\[
P(a\le X\le b)=\int_a^bf(x)\,dx
\]

For a continuous variable, \(P(X=a)=0\).

### (b) Given the PMF, find \(k\), \(P(X<6)\), \(P(X\ge6)\) and \(P(0<X<5)\).

Given:

| \(X\) | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 |
|---|---:|---:|---:|---:|---:|---:|---:|---:|
| \(P(X)\) | 0 | \(k\) | \(2k\) | \(2k\) | \(3k\) | \(k^2\) | \(2k^2\) | \(7k^2+k\) |

**Step 1 — Use total probability = 1**

\[
0+k+2k+2k+3k+k^2+2k^2+7k^2+k=1
\]

\[
9k+10k^2=1
\]

\[
10k^2+9k-1=0
\]

Factor:

\[
(10k-1)(k+1)=0
\]

Thus:

\[
k=\frac1{10}\quad\text{or}\quad k=-1
\]

Since probabilities cannot be negative:

\[
\boxed{k=0.1}
\]

**(i) Value of \(k\):**

\[
\boxed{k=0.1}
\]

**(ii) \(P(X<6)\):**

\[
P(X<6)=0+k+2k+2k+3k+k^2
\]

\[
=8(0.1)+(0.1)^2
\]

\[
\boxed{P(X<6)=0.81}
\]

**\(P(X\ge6)\):**

\[
P(X\ge6)=2k^2+(7k^2+k)
\]

\[
=9(0.01)+0.1
\]

\[
\boxed{P(X\ge6)=0.19}
\]

Check: \(0.81+0.19=1\).

**(iii) \(P(0<X<5)\):**

Values are \(X=1,2,3,4\).

\[
P(0<X<5)=k+2k+2k+3k
\]

\[
=8k=8(0.1)
\]

\[
\boxed{P(0<X<5)=0.8}
\]

---

## Q4. Probability Density Function (PDF)

### (a) Prove that the given function is a PDF and find \(P(2\le X\le3)\).

Given:

\[
f(x)=
\begin{cases}
\frac{1}{18}(3+2x),&2\le x\le4\\
0,&\text{otherwise}
\end{cases}
\]

A valid PDF must be non-negative and have total integral 1.

The function is non-negative on \([2,4]\).

Now:

\[
\int_{-\infty}^{\infty}f(x)\,dx
=\int_2^4\frac{3+2x}{18}\,dx
\]

\[
=\frac1{18}[3x+x^2]_2^4
\]

\[
=\frac1{18}[(12+16)-(6+4)]
\]

\[
=\frac{18}{18}=1
\]

Therefore, it is a valid PDF.

**Now find \(P(2\le X\le3)\):**

\[
P(2\le X\le3)=\int_2^3\frac{3+2x}{18}\,dx
\]

\[
=\frac1{18}[3x+x^2]_2^3
\]

\[
=\frac1{18}[(9+9)-(6+4)]
\]

\[
=\frac8{18}
\]

\[
\boxed{P(2\le X\le3)=\frac49\approx0.4444}
\]

### (b) Find \(a\) and calculate \(P(X\le1.5)\).

Given:

\[
f(x)=
\begin{cases}
ax,&0\le x<1\\
a,&1\le x\le2\\
-ax+3a,&2<x\le3\\
0,&\text{otherwise}
\end{cases}
\]

**Step 1 — Use total probability = 1**

\[
\int_0^1ax\,dx+\int_1^2a\,dx+
\int_2^3(-ax+3a)\,dx=1
\]

First integral:

\[
\int_0^1ax\,dx=\frac a2
\]

Second integral:

\[
\int_1^2a\,dx=a
\]

Third integral:

\[
\int_2^3a(3-x)\,dx=\frac a2
\]

Therefore:

\[
\frac a2+a+\frac a2=1
\]

\[
2a=1
\]

\[
\boxed{a=\frac12}
\]

**Step 2 — Calculate \(P(X\le1.5)\)**

\[
P(X\le1.5)=\int_0^1ax\,dx+\int_1^{1.5}a\,dx
\]

\[
=\frac a2+0.5a
\]

\[
=a
\]

Since \(a=0.5\):

\[
\boxed{P(X\le1.5)=0.5}
\]

### (c) Given \(f(x)=3x^2,\ 0\le x<1\), find \(a\) and \(b\).

The cumulative distribution function is:

\[
F(x)=\int_0^x3t^2\,dt=x^3
\]

**(i) Find \(a\) such that \(P(X\le a)=P(X>a)\).**

Since the two events are complementary:

\[
P(X\le a)=0.5
\]

\[
F(a)=a^3=0.5
\]

\[
\boxed{a=\sqrt[3]{0.5}\approx0.7937}
\]

**(ii) Find \(b\) such that \(P(X>b)=0.05\).**

\[
1-F(b)=0.05
\]

\[
1-b^3=0.05
\]

\[
b^3=0.95
\]

\[
\boxed{b=\sqrt[3]{0.95}\approx0.9830}
\]

---

## Q5. Binomial Distribution

### (a) Define binomial distribution and state assumptions. Derive mean and variance.

A binomial distribution is a discrete probability distribution that gives the probability of obtaining exactly \(x\) successes in \(n\) independent trials, where each trial has two outcomes and the same probability of success.

**Probability mass function:**

\[
\boxed{P(X=x)={n\choose x}p^xq^{n-x}}
\]

where:

\[
q=1-p
\]

**Assumptions:**

1. Fixed number of trials \(n\).
2. Each trial has two outcomes: success or failure.
3. Trials are independent.
4. Probability of success \(p\) remains constant.

**Derivation of mean:**

Let \(X=X_1+X_2+\cdots+X_n\), where each \(X_i\) is a Bernoulli variable.

\[
E(X_i)=p
\]

Therefore:

\[
E(X)=E(X_1)+\cdots+E(X_n)
\]

\[
=np
\]

\[
\boxed{\text{Mean}=np}
\]

**Derivation of variance:**

For each Bernoulli variable:

\[
\operatorname{Var}(X_i)=pq
\]

Since the trials are independent:

\[
\operatorname{Var}(X)=
\sum_{i=1}^n\operatorname{Var}(X_i)
\]

\[
=npq
\]

\[
\boxed{\text{Variance}=npq}
\]

### (b) Out of 800 families with 5 children each, find expected families with (i) 3 boys, (ii) 5 girls, (iii) either 2 or 3 boys.

Given:

\[
n=5,\quad p=\frac12,\quad q=\frac12
\]

Number of families = 800.

For exactly \(x\) boys:

\[
P(X=x)={5\choose x}\left(\frac12\right)^5
\]

Expected number of families:

\[
800\times P(X=x)
\]

**(i) Exactly 3 boys:**

\[
P(X=3)={5\choose3}\left(\frac12\right)^5
\]

\[
=\frac{10}{32}
\]

Expected families:

\[
800\times\frac{10}{32}
=\boxed{250}
\]

**(ii) 5 girls:**

This means 0 boys.

\[
P(X=0)={5\choose0}\left(\frac12\right)^5
=\frac1{32}
\]

Expected families:

\[
800\times\frac1{32}
=\boxed{25}
\]

**(iii) Either 2 or 3 boys:**

\[
P(X=2)+P(X=3)
=\frac{10}{32}+\frac{10}{32}
=\frac{20}{32}
\]

Expected families:

\[
800\times\frac{20}{32}
=\boxed{500}
\]

---

## Q6. Poisson Distribution

### (a) Define Poisson distribution as a limiting case of binomial distribution. Prove its mean and variance are both \(\lambda\).

Poisson distribution is a discrete probability distribution used to model the number of occurrences of an event in a fixed interval of time, area or space when events occur independently at a constant average rate.

It is obtained as a limiting form of the binomial distribution when:

\[
n\to\infty,\quad p\to0,\quad np=\lambda
\]

Starting with the binomial probability:

\[
P(X=x)={n\choose x}p^x(1-p)^{n-x}
\]

In the limiting case:

\[
\boxed{P(X=x)=\frac{e^{-\lambda}\lambda^x}{x!}}
\]

where \(\lambda=np\).

**Mean derivation:**

\[
E(X)=\sum_{x=0}^{\infty}x\frac{e^{-\lambda}\lambda^x}{x!}
\]

The \(x=0\) term is zero:

\[
=e^{-\lambda}\sum_{x=1}^{\infty}
\frac{x\lambda^x}{x!}
\]

Since \(x/x!=1/(x-1)!\):

\[
=e^{-\lambda}\lambda
\sum_{x=1}^{\infty}\frac{\lambda^{x-1}}{(x-1)!}
\]

Using the exponential series:

\[
\sum_{r=0}^{\infty}\frac{\lambda^r}{r!}=e^\lambda
\]

\[
E(X)=e^{-\lambda}\lambda e^\lambda
\]

\[
\boxed{E(X)=\lambda}
\]

**Variance derivation:**

First calculate:

\[
E[X(X-1)]=\lambda^2
\]

Since:

\[
X^2=X(X-1)+X
\]

\[
E(X^2)=\lambda^2+\lambda
\]

Now:

\[
\operatorname{Var}(X)=E(X^2)-[E(X)]^2
\]

\[
=\lambda^2+\lambda-\lambda^2
\]

\[
\boxed{\operatorname{Var}(X)=\lambda}
\]

Thus, for a Poisson distribution:

\[
\boxed{\text{Mean}=\text{Variance}=\lambda}
\]

### (b) Mean defectives in a sample of 20 is 2. Out of 1000 samples, find expected samples with (i) at least 3 defectives, (ii) exactly 2 defectives.

Given:

\[
\lambda=2,\quad e^{-2}=0.1353
\]

Poisson formula:

\[
P(X=x)=\frac{e^{-\lambda}\lambda^x}{x!}
\]

**(i) At least 3 defectives:**

\[
P(X\ge3)=1-P(X=0)-P(X=1)-P(X=2)
\]

\[
=1-e^{-2}\left(1+2+\frac{2^2}{2!}\right)
\]

\[
=1-0.1353(1+2+2)
\]

\[
=1-0.6765=0.3235
\]

Expected number of samples:

\[
1000\times0.3235=\boxed{323.5\approx324}
\]

**(ii) Exactly 2 defectives:**

\[
P(X=2)=\frac{e^{-2}2^2}{2!}
\]

\[
=0.1353\times2=0.2706
\]

Expected number:

\[
1000\times0.2706=\boxed{270.6\approx271}
\]

### (c) If \(P(X=1)=P(X=2)\), find the mean and calculate \(P(X=0)\) and \(P(X\ge2)\).

For a Poisson distribution:

\[
P(X=1)=e^{-\lambda}\lambda
\]

\[
P(X=2)=e^{-\lambda}\frac{\lambda^2}{2}
\]

Given equality:

\[
e^{-\lambda}\lambda
=e^{-\lambda}\frac{\lambda^2}{2}
\]

Cancel \(e^{-\lambda}\):

\[
\lambda=\frac{\lambda^2}{2}
\]

For the non-zero parameter:

\[
\boxed{\lambda=2}
\]

Therefore, mean = 2.

**Calculate \(P(X=0)\):**

\[
P(X=0)=e^{-2}\frac{2^0}{0!}
\]

\[
\boxed{P(X=0)=e^{-2}\approx0.1353}
\]

**Calculate \(P(X\ge2)\):**

\[
P(X\ge2)=1-P(X=0)-P(X=1)
\]

\[
=1-e^{-2}-2e^{-2}
\]

\[
=1-3(0.1353)
\]

\[
\boxed{P(X\ge2)\approx0.5941}
\]

---

## Q7. Normal Distribution — Properties and Applications

### (a) Write the PDF and list chief mathematical and graphical properties.

The normal distribution is a continuous probability distribution with a symmetric, bell-shaped curve.

**Probability density function:**

\[
\boxed{
f(x)=\frac{1}{\sigma\sqrt{2\pi}}
e^{-\frac{(x-\mu)^2}{2\sigma^2}}
}
\]

where:

- \(\mu\) = Mean.
- \(\sigma\) = Standard deviation.
- \(\sigma^2\) = Variance.

**Properties:**

1. The curve is bell-shaped.
2. It is symmetric about the mean.
3. Mean = Median = Mode.
4. Total area under the curve is 1.
5. The tails approach the horizontal axis but never touch it.
6. The distribution is determined by \(\mu\) and \(\sigma\).
7. Half the area lies on each side of the mean.

**Standard normal transformation:**

\[
\boxed{Z=\frac{X-\mu}{\sigma}}
\]

### (b) IQ scores are normal with \(\mu=100\), \(\sigma=15\). Find (i) \(P(X>115)\), (ii) \(P(85<X<115)\), (iii) \(P(X<70)\).

Given:

\[
\mu=100,\quad\sigma=15
\]

**(i) Find \(P(X>115)\):**

Convert to Z:

\[
Z=\frac{115-100}{15}=1
\]

Given area between 0 and 1 is 0.3413.

\[
P(Z>1)=0.5-0.3413
\]

\[
\boxed{P(X>115)=0.1587}
\]

**(ii) Find \(P(85<X<115)\):**

For \(X=85\):

\[
Z_1=\frac{85-100}{15}=-1
\]

For \(X=115\):

\[
Z_2=\frac{115-100}{15}=1
\]

Therefore:

\[
P(-1<Z<1)=2(0.3413)
\]

\[
\boxed{P(85<X<115)=0.6826}
\]

**(iii) Find \(P(X<70)\):**

\[
Z=\frac{70-100}{15}=-2
\]

Given area between 0 and 2 is 0.4772.

\[
P(Z<-2)=0.5-0.4772
\]

\[
\boxed{P(X<70)=0.0228}
\]

---

## Q8. Normal Distribution — Parameter Estimation

In a normal distribution, 31% of items are below 45 and 8% are above 64. Find the mean and standard deviation.

Given:

\[
P(X<45)=0.31
\]

\[
P(X>64)=0.08
\]

Also:

\[
P(0<Z<0.5)=0.19
\]

\[
P(0<Z<1.4)=0.42
\]

**Step 1 — Convert the first probability into a Z-score.**

Since 31% is below 45, the area between the mean and 45 is:

\[
0.50-0.31=0.19
\]

Given:

\[
P(0<Z<0.5)=0.19
\]

Therefore:

\[
\frac{45-\mu}{\sigma}=-0.5
\]

Rearranging:

\[
45-\mu=-0.5\sigma
\]

\[
\boxed{\mu-45=0.5\sigma}\qquad (1)
\]

**Step 2 — Convert the second probability into a Z-score.**

\[
P(X>64)=0.08
\]

Area between the mean and 64:

\[
0.50-0.08=0.42
\]

Given:

\[
P(0<Z<1.4)=0.42
\]

Therefore:

\[
\frac{64-\mu}{\sigma}=1.4
\]

\[
\boxed{64-\mu=1.4\sigma}\qquad (2)
\]

**Step 3 — Solve equations (1) and (2).**

From (1):

\[
\mu=45+0.5\sigma
\]

Substitute into (2):

\[
64-(45+0.5\sigma)=1.4\sigma
\]

\[
19=1.9\sigma
\]

\[
\boxed{\sigma=10}
\]

Now:

\[
\mu=45+0.5(10)
\]

\[
\boxed{\mu=50}
\]

**Final answer:**

\[
\boxed{\text{Mean }(\mu)=50,\quad
\text{Standard deviation }(\sigma)=10}
\]

---

# FINAL REVISION: IMPORTANT FORMULAS

## Discrete Mathematics

| Topic | Formula |
|---|---|
| Number of subsets | \(2^n\) |
| Number of proper subsets | \(2^n-1\) |
| Functions from A to B | \(|B|^{|A|}\) |
| One-one functions, if \(m\le n\) | \(\frac{n!}{(n-m)!}\) |
| Sum of first n natural numbers | \(\frac{n(n+1)}2\) |
| Handshaking lemma | \(\sum\deg(v)=2|E|\) |
| Edges in a tree | \(E=V-1\) |
| Hash function example | \(h(k)=k\bmod m\) |

## Hypothesis Testing

| Test | Formula |
|---|---|
| Paired t-test | \(t=\frac{\bar d}{s_d/\sqrt n}\) |
| One-sample t-test | \(t=\frac{\bar x-\mu}{s/\sqrt n}\) |
| Large-sample Z-test | \(Z=\frac{\bar x-\mu}{\sigma/\sqrt n}\) |
| F-test | \(F=\frac{\text{larger sample variance}}{\text{smaller sample variance}}\) |
| Chi-square test | \(\chi^2=\sum\frac{(O-E)^2}{E}\) |

## Probability and Distributions

| Topic | Formula |
|---|---|
| Addition theorem | \(P(A\cup B)=P(A)+P(B)-P(A\cap B)\) |
| Multiplication theorem | \(P(A\cap B)=P(A)P(B\mid A)\) |
| Conditional probability | \(P(A\mid B)=\frac{P(A\cap B)}{P(B)}\) |
| Bayes' theorem | \(P(A_i\mid B)=\frac{P(A_i)P(B\mid A_i)}{\sum_jP(A_j)P(B\mid A_j)}\) |
| Binomial PMF | \({n\choose x}p^xq^{n-x}\) |
| Binomial mean | \(np\) |
| Binomial variance | \(npq\) |
| Poisson PMF | \(\frac{e^{-\lambda}\lambda^x}{x!}\) |
| Poisson mean | \(\lambda\) |
| Poisson variance | \(\lambda\) |
| Normal standardization | \(Z=\frac{X-\mu}{\sigma}\) |
| PDF interval probability | \(\int_a^bf(x)\,dx\) |

---

## Examination writing advice

1. Write the **given data** before starting a numerical problem.
2. State the formula before substituting values.
3. Show intermediate calculations; do not jump directly to the answer.
4. In hypothesis testing, always write \(H_0\), \(H_1\), significance level, test statistic, degrees of freedom, critical value and conclusion.
5. In probability questions, clearly identify whether events are independent or dependent.
6. In proof questions, write the assumption, logical steps and final conclusion.
7. Draw a labelled graph or tree whenever the question asks for graph representation.

**End of solved assignments.**
