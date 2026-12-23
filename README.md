# ACM算法训练模板，题库以及c++学习仓库

[进入刷题记录](myalgorithm/problems/README.md) · 按平台查题，按专题复习构造、动态规划和搜索。

## 训练c++算法，面向比赛的本人练习仓库
- 题库来源:
 - [牛客网](https://www.nowcoder.com/)
  - [Codeforces](https://codeforces.com/)
  - [HDU](http://acm.hdu.edu.cn/)
  - [洛谷](https://www.luogu.com.cn/)
  - [其他OJ平台]
## 训练目标:
 - 通过刷题，熟悉c++语法，掌握常用算法和数据结构
 - 提高编程能力，积累算法经验
 - 为ACM/ICPC等编程比赛做准备
## 新手仓库，略显粗糙。。。

## ICPC 模板速查

从 [开题模板](myalgorithm/template.cpp) 开始。多测时打开 `cin >> t`，每组清空用过的数组和边。按题目上限改 `N`，ST 表和 LCA 还要保证 `2^K > n`。

| 题目需求 | 模板 | 赛时提醒 |
| --- | --- | --- |
| 二分、双指针 | [二分边界](myalgorithm/algorithm_handbook/01_basic/doublesearch.cpp)、[二分答案](myalgorithm/algorithm_handbook/01_basic/binary_search_answer.cpp)、[双指针](myalgorithm/algorithm_handbook/01_basic/two_pointers.cpp)、[离散化](myalgorithm/algorithm_handbook/01_basic/discreate.cpp) | 二分答案先看 `check` 是先真还是先假 |
| 矩阵搜索 | [多源 BFS](myalgorithm/algorithm_handbook/02_search/search_templates.cpp)、[最少转弯](myalgorithm/algorithm_handbook/02_search/01bfs.cpp)、[边界染色](myalgorithm/algorithm_handbook/02_search/dfs.cpp) | 转弯有代价时，方向也要记进状态 |
| 最短路 | [堆优化 Dijkstra](myalgorithm/algorithm_handbook/03_graph/dijkstra_priority.cpp)、[还原路径](myalgorithm/algorithm_handbook/02_search/dijkstra_priority.cpp)、[Bellman-Ford](myalgorithm/algorithm_handbook/03_graph/shortest_path.cpp)、[Floyd](myalgorithm/algorithm_handbook/03_graph/floyd.cpp) | 非负边用 Dijkstra，有负边再考虑 Bellman-Ford，小图多源可用 Floyd |
| 连通、树和匹配 | [并查集](myalgorithm/algorithm_handbook/03_graph/unite%20root.cpp)、[Kruskal](myalgorithm/algorithm_handbook/03_graph/mst.cpp)、[Prim](myalgorithm/algorithm_handbook/03_graph/prim.cpp)、[LCA](myalgorithm/algorithm_handbook/03_graph/tree_algorithms.cpp)、[拓扑排序](myalgorithm/algorithm_handbook/03_graph/kahn.cpp)、[二分图匹配](myalgorithm/algorithm_handbook/03_graph/xiongyali.cpp) | 倍增表 `fa[u][k]` 存点 `u` 向上跳 `2^k` 步的祖先 |
| 背包 | [01](myalgorithm/algorithm_handbook/04_dp/01bag.cpp)、[完全](myalgorithm/algorithm_handbook/04_dp/wanquanbag.cpp)、[多重二进制拆分](myalgorithm/algorithm_handbook/04_dp/morebag%28two%29.cpp)、[分组](myalgorithm/algorithm_handbook/04_dp/group_knapsack.cpp) | 01 背包倒序枚举容量，完全背包正序 |
| 区间、序列 DP | [石子合并](myalgorithm/algorithm_handbook/04_dp/interval_dp.cpp)、[LCS 和编辑距离](myalgorithm/algorithm_handbook/04_dp/dp_templates.cpp) | 石子合并枚举区间长度，序列 DP 用两行滚动 |
| 区间查询 | [前缀和与差分](myalgorithm/algorithm_handbook/01_basic/prefix_difference.cpp)、[ST 表](myalgorithm/algorithm_handbook/05_data_structure/sparsetable.cpp)、[树状数组](myalgorithm/algorithm_handbook/05_data_structure/treearrary.cpp)、[线段树](myalgorithm/algorithm_handbook/05_data_structure/segment_tree.cpp) | 静态最值用 ST 表，单点加区间和用树状数组，区间加区间和用线段树 |
| 单调性 | [单调栈](myalgorithm/algorithm_handbook/05_data_structure/dandiaozhan.cpp)、[滑窗最值](myalgorithm/algorithm_handbook/05_data_structure/flowwindow%28array%29.cpp)、[限长最大子段和](myalgorithm/algorithm_handbook/05_data_structure/flowwindow%20li.cpp) | 找右侧第一个更大值用栈，窗口最值用队列 |
| 字符串 | [KMP](myalgorithm/algorithm_handbook/06_string/kmp1.cpp)、[Trie](myalgorithm/algorithm_handbook/06_string/trie_hash.cpp)、[子串哈希](myalgorithm/algorithm_handbook/06_string/string_hash.cpp) | KMP 找匹配，Trie 统计完整单词，哈希比较子串时先判长度 |
| 数学 | [快速幂和扩欧](myalgorithm/algorithm_handbook/07_math/number_theory.cpp)、[筛法](myalgorithm/algorithm_handbook/07_math/xianxingshai.cpp)、[逆元](myalgorithm/algorithm_handbook/07_math/inverse.cpp)、[组合数](myalgorithm/algorithm_handbook/07_math/combination.cpp)、[矩阵快速幂](myalgorithm/algorithm_handbook/07_math/matrix_power.cpp) | 组合数先预处理到最大 `n`，这版要求模数为质数且 `n < MOD` |
| STL | [排序去重](myalgorithm/algorithm_handbook/08_stl/vector.cpp)、[按出现顺序去重](myalgorithm/algorithm_handbook/08_stl/unordered_set.cpp)、[队列与堆](myalgorithm/algorithm_handbook/08_stl/queue.cpp)、[双向链表](myalgorithm/algorithm_handbook/08_stl/LIST.cpp) | `queue` 取 `front()`，`priority_queue` 取 `top()` |
