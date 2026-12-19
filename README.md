<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:0d1117,50:161b22,100:21262d&height=120&section=header" width="100%"/>

# `dsa-cpp`

**Mastering Data Structures & Algorithms through consistent practice,**
**pattern recognition, and optimized C++ implementations.**

<br/>

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![DSA](https://img.shields.io/badge/DSA-Active-58A6FF?style=for-the-badge)
![Algorithms](https://img.shields.io/badge/Algorithms-Interview_Ready-3ECF8E?style=for-the-badge)
![Problem Solving](https://img.shields.io/badge/Problem_Solving-Daily-FF6B6B?style=for-the-badge)
![Open Source](https://img.shields.io/badge/Open_Source-Friendly-FCA121?style=for-the-badge&logo=github)
![Maintained](https://img.shields.io/badge/Maintained-Yes-47A248?style=for-the-badge)
![Last Updated](https://img.shields.io/github/last-commit/VICKYJHA00/dsa-cpp?style=for-the-badge&color=8B949E&label=Last+Updated)

<br/>

> *"This repository is not a collection of solutions.*
> *It is a record of how a backend engineer learned to think."*

</div>

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## Start here · Trace a recursive binary search

Try [Lecture 33](lecture33/binarySearch.cpp) with a C++17 compiler. Run these commands from the repository root in Bash or Fish.

```sh
g++ -std=c++17 -Wall -Wextra lecture33/binarySearch.cpp -o ./search-demo
./search-demo
```

Expect `present` for 3 in `[1, 2, 3, 4, 5]`. Before printing, the demo checks the first and last elements, misses on both sides, and an empty interval.

**Why search for 6?** Both endpoints are inclusive. Starting at indices 0–4, the search examines indices 2, 3 and 4. The next interval starts at 5 and ends at 4, so recursion stops before reading index 5. Starting with the array length as the last index would allow an invalid read.

Each call discards about half the sorted range. Time and recursive stack space both grow as O(log n). As an exercise, replace the recursive calls with a loop and rerun the same assertions.

## `$ whoami --dsa`

This repository is my **engineering journal** for Data Structures and Algorithms.

Every file here represents a problem understood — not just solved. I document my approach, complexity analysis, and key learnings alongside every solution. Over time, this repository becomes a map of how my problem-solving thinking has evolved.

**Why this repository exists:**

- DSA fundamentals are the language engineers use to think about performance, trade-offs, and correctness. Knowing frameworks is not enough.
- Consistency compounds. A problem a day, documented clearly, builds pattern recognition that no tutorial can replicate.
- I want every recruiter, engineer, or student who opens this to immediately understand: this developer practices deliberately, not casually.

**How it is organized:**

Every topic lives in its own directory. Every solution includes a header comment with problem source, difficulty, approach, and complexity. The `Notes/` directory contains cross-topic insights and pattern summaries I've written in my own words.

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat status.json`

```json
{
  "current_focus"    : "Dynamic Programming — advanced patterns and optimizations",
  "learning_cycle"   : "Learn → Implement → Analyze → Optimize → Revise",
  "primary_language" : "C++17",
  "platforms"        : ["LeetCode", "Codeforces", "GeeksforGeeks"],
  "goal"             : "Master core DSA for backend engineering and FAANG-level interviews",
  "streak_target"    : "Daily — no zero days"
}
```

<div align="center">

| Metric | Count |
|:-------|:------|
| 🟢 Easy Solved | `—` |
| 🟡 Medium Solved | `—` |
| 🔴 Hard Solved | `—` |
| 📚 Topics Active | `16` |
| 🎯 Patterns Studied | `14` |
| 📅 Days Active | `—` |

> Update this table weekly. It takes 60 seconds and tells a story recruiters notice.

</div>

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ ls --features`

<div align="center">

| Feature | Description |
|:--------|:------------|
| 📅 Daily Practice | Consistent daily problem solving with no gaps |
| 🧩 Pattern-Based | Solutions grouped by technique, not just topic |
| ⚡ Optimized C++ | C++17 with STL — focus on clean, efficient implementations |
| 🔬 Complexity Notes | Every solution documents time + space complexity |
| 🎯 Interview-Oriented | Approaches explained the way you would in a real interview |
| 🗂️ Topic-Wise | Every topic in its own directory — easy to navigate |
| 📝 Learning Journal | Key insights and mistakes documented alongside code |
| 🔄 Continuous Updates | Actively maintained, not a static archive |

</div>

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat topics_covered.md`

<details open>
<summary><strong>🟢 Beginner Topics</strong></summary>

<br/>

| Topic | Status | Problems Solved | Notes |
|:------|:------:|:---------------:|:------|
| Arrays | 🟢 Active | `—` | Foundation of everything |
| Strings | 🟢 Active | `—` | Pattern matching, manipulation |
| Linked Lists | 🟡 In Progress | `—` | Pointer manipulation, reversals |
| Stacks | 🟢 Active | `—` | Monotonic stack patterns |
| Queues | 🟡 In Progress | `—` | BFS layer traversal |
| Hashing | 🟢 Active | `—` | Frequency maps, two-sum variants |

</details>

<details>
<summary><strong>🟡 Intermediate Topics</strong></summary>

<br/>

| Topic | Status | Problems Solved | Notes |
|:------|:------:|:---------------:|:------|
| Trees | 🟢 Active | `—` | DFS, BFS, traversals |
| Binary Search Trees | 🟡 In Progress | `—` | Inorder = sorted |
| Heaps / Priority Queue | 🟡 In Progress | `—` | K-th largest patterns |
| Graphs | 🟡 In Progress | `—` | BFS, DFS, cycle detection |
| Recursion | 🟢 Active | `—` | Base case + trust the recursion |
| Backtracking | 🟡 In Progress | `—` | Choose → Explore → Unchoose |

</details>

<details>
<summary><strong>🔴 Advanced Topics</strong></summary>

<br/>

| Topic | Status | Problems Solved | Notes |
|:------|:------:|:---------------:|:------|
| Dynamic Programming | 🔥 Current Focus | `—` | Memoization → Tabulation |
| Greedy Algorithms | 🟡 In Progress | `—` | Proof of correctness matters |
| Tries | ⬜ Queued | `—` | String prefix problems |
| Segment Trees | ⬜ Queued | `—` | Range query + point update |
| Disjoint Set Union | ⬜ Queued | `—` | Union by rank + path compression |
| Advanced Graph (Dijkstra, Bellman-Ford, Floyd) | ⬜ Queued | `—` | Shortest paths |

</details>

**Status Key:** 🟢 Active · 🟡 In Progress · 🔥 Current Focus · ⬜ Queued · ✅ Complete

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat patterns.md`

<details open>
<summary><strong>Patterns Studied & Progress</strong></summary>

<br/>

| Pattern | Difficulty | Progress | Where It Appears |
|:--------|:----------:|:--------:|:-----------------|
| Two Pointers | 🟢 Beginner | `█████░░░░░` | Sorted arrays, palindromes, pairs |
| Sliding Window | 🟢 Beginner | `████░░░░░░` | Subarrays, substrings |
| Binary Search | 🟢 Beginner | `████░░░░░░` | Sorted arrays, search space reduction |
| Prefix Sum | 🟢 Beginner | `███░░░░░░░` | Range sum queries |
| Recursion | 🟡 Intermediate | `████░░░░░░` | Trees, divide and conquer |
| Backtracking | 🟡 Intermediate | `███░░░░░░░` | Permutations, subsets, N-Queens |
| Greedy | 🟡 Intermediate | `██░░░░░░░░` | Activity selection, interval problems |
| Dynamic Programming | 🔥 Current | `███░░░░░░░` | Optimization, counting problems |
| BFS | 🟡 Intermediate | `███░░░░░░░` | Shortest path, level order |
| DFS | 🟡 Intermediate | `████░░░░░░` | Graph traversal, connected components |
| Topological Sort | 🔴 Advanced | `█░░░░░░░░░` | Dependency ordering, DAGs |
| Union Find | 🔴 Advanced | `░░░░░░░░░░` | Connected components, Kruskal's |
| Monotonic Stack | 🟡 Intermediate | `██░░░░░░░░` | Next greater element, histogram |
| Heap Patterns | 🟡 Intermediate | `██░░░░░░░░` | K-th elements, merge K lists |

> Progress bars are updated manually each week. Honest tracking > impressive-looking fake progress.

</details>

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ tree dsa-cpp/`

```
dsa-cpp/
│
├── Arrays/                  # Subarray problems, sliding window, prefix sum
├── Strings/                 # Pattern matching, anagram, palindrome
├── LinkedList/              # Reversal, cycle detection, merge sorted
├── Stack/                   # Monotonic stack, balanced parentheses
├── Queue/                   # BFS-based problems, deque patterns
│
├── Trees/                   # DFS/BFS traversals, LCA, path sum
├── BST/                     # Validation, kth smallest, inorder traversal
├── Heap/                    # Priority queue problems, K-th largest
├── Graphs/                  # BFS, DFS, cycle detection, topological sort
│
├── DynamicProgramming/      # Memoization, tabulation, all DP patterns
│   ├── 1D-DP/
│   ├── 2D-DP/
│   ├── Knapsack/
│   ├── LIS-LCS/
│   └── TreeDP/
│
├── Greedy/                  # Interval scheduling, activity selection
├── Recursion/               # Divide and conquer, subsets, permutations
├── Backtracking/            # N-Queens, Sudoku, word search
├── BinarySearch/            # Classic + rotated + search space problems
├── SlidingWindow/           # Fixed and variable window patterns
│
├── Trie/                    # Prefix trees, autocomplete, word search II
├── SegmentTree/             # Range queries, lazy propagation
├── UnionFind/               # DSU with path compression and union by rank
│
└── Notes/                   # Pattern notes, mistakes, revision summaries
    ├── patterns.md          # All patterns explained in my own words
    ├── mistakes.md          # Problems where I was wrong and why
    ├── tricks.md            # Optimization tricks and mental models
    └── revision.md          # Weekly revision log
```

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat roadmap.md`

```
BEGINNER ──────────────────────────────────────────────────────── ADVANCED
│                         │                          │
▼                         ▼                          ▼
┌─────────────────┐  ┌──────────────────┐  ┌───────────────────────┐
│ FOUNDATION      │  │ CORE             │  │ MASTERY               │
├─────────────────┤  ├──────────────────┤  ├───────────────────────┤
│ Arrays          │  │ Trees            │  │ Dynamic Programming    │
│ Strings         │  │ Graphs (BFS/DFS) │  │ Advanced Graphs        │
│ Hashing         │  │ Heaps            │  │ Segment Trees          │
│ Two Pointers    │  │ Recursion        │  │ Tries                  │
│ Sliding Window  │  │ Backtracking     │  │ Union Find (DSU)       │
│ Binary Search   │  │ Sorting          │  │ Bitmask DP             │
│ Linked Lists    │  │ BST              │  │ Greedy (formal proofs) │
│ Stack / Queue   │  │ Prefix Sum       │  │ Topological Sort       │
└────────┬────────┘  └────────┬─────────┘  └──────────┬────────────┘
         │                    │                         │
         ▼                    ▼                         ▼
  Master the basics    Build intuition          Solve hard problems
  before moving on.    for each structure.      under time pressure.
```

**Rule:** Do not move to the next tier until you can solve easy problems in the current tier without looking anything up.

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat dp_hub.md` 🔥

Dynamic Programming is my current primary focus. This section is my DP knowledge base, updated as I learn.

<details open>
<summary><strong>DP Fundamentals</strong></summary>

<br/>

| Concept | Description | My Status |
|:--------|:------------|:---------:|
| **Memoization** | Top-down recursion + cache. Write the recursion first, then add the cache. | 🟡 Learning |
| **Tabulation** | Bottom-up iteration. Fill a table from base cases. Usually faster in practice. | 🟡 Learning |
| **State Definition** | The hardest part. Ask: "What information do I need at each step?" | 🟡 Learning |
| **Transition Logic** | How does `dp[i]` depend on `dp[i-1]` or `dp[i-k]`? | 🟡 Learning |
| **Base Cases** | What is the answer for the smallest possible input? | 🟢 Clear |

</details>

<details>
<summary><strong>DP Patterns — My Learning Tracker</strong></summary>

<br/>

| Pattern | Example Problems | My Notes |
|:--------|:-----------------|:---------|
| 1D DP | Climbing Stairs, House Robber, Coin Change | Classic recurrence |
| 2D DP | Unique Paths, Edit Distance, Longest Common Subsequence | Table filling |
| 0/1 Knapsack | Subset Sum, Target Sum, Partition Equal Subset | Include or exclude |
| Unbounded Knapsack | Coin Change II, Rod Cutting | Item can be reused |
| LIS (Longest Increasing Subsequence) | LIS, Russian Doll Envelopes | O(n log n) with patience sort |
| LCS (Longest Common Subsequence) | LCS, Shortest Common Supersequence | 2D table, string comparison |
| DP on Trees | Diameter, Max Path Sum, House Robber III | Post-order DFS |
| DP on Graphs | Longest Path in DAG | Topological sort + DP |
| Bitmask DP | Traveling Salesman, Assignment Problems | State = visited set |
| Interval DP | Matrix Chain Multiplication, Burst Balloons | Range [i..j] |

</details>

**My DP approach for every new problem:**
1. Recognize it's DP (optimization or counting)
2. Define the state
3. Write the recurrence relation
4. Identify base cases
5. Code top-down (memoization) first
6. Convert to bottom-up (tabulation) if needed
7. Optimize space if possible

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat complexity_cheatsheet.md`

<details>
<summary><strong>Time Complexity Reference Table</strong></summary>

<br/>

| Data Structure | Access | Search | Insert | Delete | Notes |
|:--------------|:------:|:------:|:------:|:------:|:------|
| **Array** | O(1) | O(n) | O(n) | O(n) | Cache-friendly |
| **Linked List** | O(n) | O(n) | O(1) | O(1) | Good for frequent insert/delete |
| **Stack** | O(n) | O(n) | O(1) | O(1) | LIFO |
| **Queue** | O(n) | O(n) | O(1) | O(1) | FIFO |
| **Hash Table** | — | O(1)* | O(1)* | O(1)* | *Average case; O(n) worst |
| **BST** | — | O(h) | O(h) | O(h) | h = height; O(log n) balanced |
| **AVL / Red-Black** | — | O(log n) | O(log n) | O(log n) | Self-balancing |
| **Heap** | O(1) top | — | O(log n) | O(log n) | Max/min in O(1) |
| **Graph (adj. list)** | — | O(V+E) | O(1) | O(E) | BFS/DFS is O(V+E) |
| **Graph (adj. matrix)** | O(1) | O(V) | O(1) | O(1) | Space: O(V²) |
| **Trie** | — | O(L) | O(L) | O(L) | L = length of key |
| **Segment Tree** | — | O(log n) | O(log n) | O(log n) | Range queries |

**Algorithm Complexity Reference:**

| Algorithm | Best | Average | Worst | Space |
|:----------|:----:|:-------:|:-----:|:-----:|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) |
| Binary Search | O(1) | O(log n) | O(log n) | O(1) |
| BFS / DFS | — | O(V+E) | O(V+E) | O(V) |
| Dijkstra | — | O((V+E) log V) | O((V+E) log V) | O(V) |
| Bellman-Ford | — | O(VE) | O(VE) | O(V) |

</details>

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat interview_strategy.md`

My approach to using this repository for interview preparation:

**Pattern recognition over memorization.** Every time I solve a problem, I ask: "What is the core pattern here?" Memorizing solutions fails under interview pressure. Recognizing patterns does not.

**The 4-step interview approach I practice:**
```
1. Clarify   → Understand constraints. Ask about edge cases before coding.
2. Plan      → State the approach out loud. Complexity analysis before code.
3. Implement → Write clean code. Name variables clearly.
4. Test      → Trace through examples. Check edge cases.
```

**FAANG Preparation Targets:**

| Company | Primary Focus | Secondary Focus |
|:--------|:-------------|:----------------|
| Google | Arrays, Strings, Graphs, DP | System Design |
| Microsoft | Trees, Graphs, OOP | API Design |
| Amazon | Arrays, Strings, Sorting | Leadership Principles |
| Meta | Graphs, Trees, Arrays | Recursion |
| General Backend | All + System Design | SQL, Concurrency |

**Consistency strategy:** One focused session daily. Three problems minimum. One hard problem per week. Weekly revision of patterns I got wrong.

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat progress_dashboard.md`

<details open>
<summary><strong>Overall Progress</strong></summary>

<br/>

| Difficulty | Solved | Target | Progress |
|:-----------|:------:|:------:|:---------|
| 🟢 Easy | `—` | 100 | `░░░░░░░░░░` |
| 🟡 Medium | `—` | 150 | `░░░░░░░░░░` |
| 🔴 Hard | `—` | 50 | `░░░░░░░░░░` |
| **Total** | `—` | **300** | |

</details>

<details>
<summary><strong>Topic-wise Progress</strong></summary>

<br/>

| Topic | Progress | Problems |
|:------|:---------|:--------:|
| Arrays | `██████░░░░` 60% | `—` |
| Strings | `████░░░░░░` 40% | `—` |
| Linked Lists | `███░░░░░░░` 30% | `—` |
| Trees | `████░░░░░░` 40% | `—` |
| Graphs | `██░░░░░░░░` 20% | `—` |
| Dynamic Programming | `███░░░░░░░` 30% | `—` |
| Greedy | `██░░░░░░░░` 20% | `—` |
| Backtracking | `█░░░░░░░░░` 10% | `—` |
| Binary Search | `████░░░░░░` 40% | `—` |
| Stack / Queue | `████░░░░░░` 40% | `—` |

> Update this section weekly. The habit of tracking is as important as the problem-solving.

</details>

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat problem_of_the_day.md`

Each problem I solve follows this template. Files in each topic folder are named `problem-name.cpp` with this header:

```cpp
/*
 * ─────────────────────────────────────────────────────
 * Problem     : [Problem Name]
 * Platform    : LeetCode / Codeforces / GFG
 * Difficulty  : Easy / Medium / Hard
 * Link        : [URL]
 * ─────────────────────────────────────────────────────
 * Approach    :
 *   [Describe your approach in 2–3 sentences.
 *    Explain it as if you're in an interview.]
 *
 * Time        : O(?)  — explain why
 * Space       : O(?)  — explain why
 *
 * Key Learning:
 *   [What pattern did this reinforce?
 *    What mistake would a beginner make here?
 *    What is the non-obvious insight?]
 *
 * Date        : YYYY-MM-DD
 * ─────────────────────────────────────────────────────
 */
```

This header is not optional. If I can't fill it out, I haven't understood the problem.

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat learning_notes.md`

The `Notes/` directory is where the real learning lives.

**`patterns.md`** — Every pattern explained in my own words. Not copied from a tutorial. If I can't explain it without looking, I haven't learned it.

**`mistakes.md`** — Every problem where I was wrong, timed out, or used a suboptimal approach. Tracked with: what I tried, why it failed, what the correct approach is.

**`tricks.md`** — Optimization insights that apply across multiple problems:
- When to use `unordered_map` vs `map`
- When BFS is faster than DFS for shortest path
- Why two pointers needs a sorted array
- When to use `long long` to avoid overflow
- The "dummy node" trick for linked list problems

**`revision.md`** — Weekly log of patterns revised. Spaced repetition beats cramming.

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat resources.md`

<details>
<summary><strong>Resources I Actually Use</strong></summary>

<br/>

| Resource | Type | Why It's Good | Link |
|:---------|:----:|:-------------|:-----|
| **LeetCode** | Platform | Best problem variety. Interview-focused. | [leetcode.com](https://leetcode.com) |
| **Codeforces** | Platform | Competitive programming. Forces speed + correctness. | [codeforces.com](https://codeforces.com) |
| **NeetCode.io** | Course + Videos | Best structured DSA roadmap I've found. Clear patterns. | [neetcode.io](https://neetcode.io) |
| **GeeksforGeeks** | Reference | Good for theory and edge case explanations. | [geeksforgeeks.org](https://geeksforgeeks.org) |
| **USACO Guide** | Guide | Competitive programming fundamentals, very rigorous. | [usaco.guide](https://usaco.guide) |
| **CP Handbook** | Free Book | Antti Laaksonen. Best free competitive programming book. | [cses.fi/book](https://cses.fi/book/book.pdf) |
| **CLRS** | Textbook | The definitive algorithms textbook. Dense but authoritative. | — |
| **Striver's SDE Sheet** | Sheet | Curated 180 problems for SDE interview prep. | [takeuforward.org](https://takeuforward.org/interviews/strivers-sde-sheet-top-coding-interview-problems/) |

</details>

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ cat CONTRIBUTING.md`

This repository is primarily my personal learning journal, but contributions that improve the quality for other learners are welcome.

**What I welcome:**

- Improving an explanation in a solution's header comment
- Adding an alternative approach with a different time/space trade-off
- Fixing a bug in a solution
- Improving documentation clarity in `Notes/`
- Suggesting a better folder structure with reasoning

**What I don't want:**

- Adding raw solutions without explanation headers
- Changing working code without a clear reason
- Adding problems already covered without meaningful improvement

**How to contribute:**

```bash
# 1. Fork the repository
# 2. Create a branch
git checkout -b improve/topic-name

# 3. Make your changes
# 4. Commit with a clear message
git commit -m "docs: improve explanation for sliding window pattern"

# 5. Open a Pull Request with a clear description
```

**PR description template:**

```
What I changed:
Why it's better:
Tested on: (problem links)
```

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

## `$ ssh connect@vicky`

<div align="center">

| Platform | Link |
|:---------|:-----|
| 🐙 GitHub | [github.com/VICKYJHA00](https://github.com/VICKYJHA00) |
| 🌐 Portfolio | [your-portfolio.dev](#) |
| 💼 LinkedIn | [linkedin.com/in/vickyjha00](#) |
| 💻 LeetCode | [leetcode.com/VICKYJHA00](#) |

</div>

<img src="https://user-images.githubusercontent.com/73097560/115834477-dbab4500-a447-11eb-908a-139a6edaec5c.gif" width="100%">

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:21262d,50:161b22,100:0d1117&height=100&section=footer" width="100%"/>

*"Consistency compounds.*
*One problem every day is better than 100 problems in a weekend."*

**dsa-cpp** · Maintained by [Vicky Jha](https://github.com/VICKYJHA00) · MIT License

`Built with patience, compiled with C++, and debugged at 2am.`

</div>
