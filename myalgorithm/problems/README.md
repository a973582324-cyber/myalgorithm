# 刷题记录

这里记录训练和比赛时写过的 C++ 代码。同一道题可能有多种写法，文件数量按源码统计，未统一核对在线评测结果。

## 按平台查题

| 平台 | 文件数 | 查找方式 |
| --- | ---: | --- |
| [Codeforces](cf/) | 128 | 按题号查找，如 [2055C](cf/2055C.cpp)。同题的另一版用 `_alt` 标记 |
| [洛谷](luogu/) | 86 | 按 P、B、T 题号查找，[P1175](luogu/p1175_solutions/) 单独收录了三种写法 |
| [牛客](niuke/) | 23 | 按中文题名查找，部分比赛见下方索引 |
| [LeetCode](leetcode/) | 14 | 按题号查找，另有 [数据结构](leetcode/data%20structure/) 和 [动态规划](leetcode/dp/) |
| [AtCoder](atcoder/abc480/) | 4 | ABC 480 的 A 至 D |
| [HDU](hdj/) | 4 | 沿用原文件名 |
| [AcWing](acwing/) | 1 | [5978](acwing/5978.cpp) |
| [VJudge](vjudge/) | 1 | [OpenJ Bailian 2566](vjudge/OpenJ_Bailian_2566.cpp) |

## 构造与证明

复盘时先遮住代码，试着回答右边的问题，再对照实现。

| 题目 | 想法 | 证明要点 |
| --- | --- | --- |
| [CF 1352B](cf/1352B.cpp) | 同奇偶拆分 | 全奇数时先放 `k-1` 个 1，全偶数时先放 `k-1` 个 2。为什么这两种都失败就无解？ |
| [CF 1375B](cf/1375B.cpp) | 网格邻居数 | 每格的相邻格数量给出上界。为什么所有格子可以同时达到各自的上界？ |
| [CF 1809C](cf/1809C.cpp) | 构造前缀和 | 把当前前缀和设为剩余排名的最大或最小值，分别新增多少个正和子数组？ |
| [CF 2055C · The Trail](cf/2055C.cpp) | 行列和守恒 | 统一取目标和 0。向下时补完当前行，向右时补完当前列。为什么右下角只需按一边补？ |

## 其他专题

| 专题 | 题目 |
| --- | --- |
| 线性 DP | [恰好切满 189A](cf/189A.cpp) · [相邻值互斥 455A](cf/455A.cpp) · [活动安排 698A](cf/698A.cpp) · [双行选择 1195C](cf/1195C.cpp) |
| 状态与方案还原 | [连续值子序列 977F](cf/977F.cpp) · [染色 1108D](cf/1108D.cpp) · [倍数转移 1350B](cf/1350B.cpp) · [轮流行动 1418C](cf/1418C.cpp) |
| 计数与前缀和 | [按 a[i]−i 分组 1520D](cf/1520D.cpp) · [和为 K 的子数组 560](leetcode/560.cpp) · [前缀和与双指针 2566](vjudge/OpenJ_Bailian_2566.cpp) |
| 搜索与数据结构 | [箭头网格 1948C](cf/1948C.cpp) · [单调栈 P2947](luogu/p2947.cpp) · [树状数组 P3374](luogu/treearray-p3374.cpp) |
| 同题对照 | [1927E](cf/1927E.cpp) / [另一版](cf/1927E_alt.cpp) · [2236D](cf/2236D.cpp) / [另一版](cf/2236D_alt.cpp) · [2259D](cf/2259D.cpp) / [另一版](cf/2259D_alt.cpp) |

## 比赛索引

- 牛客 144191　[A 等比数列](niuke/qc的等比数列.cpp) · [B 乘号](niuke/qc的乘号.cpp) · [C 矩阵](niuke/qc的矩阵.cpp) · [D 字符串](niuke/qc的字符串.cpp)
- 牛客 144189　[A 撤回](niuke/小月的撤回.cpp) · [B 打印](niuke/小月的打印.cpp) · [C 数差](niuke/小月的数差.cpp) · [D 总分](niuke/小月的总分.cpp) · [E 足迹](niuke/小月的足迹.cpp)
- 洛谷 371093　[T812305](luogu/Luogu_C_371093_T_812305.cpp) · [T812306](luogu/Luogu_C_371093_T_812306.cpp) · [T812312](luogu/Luogu_C_371093_T_812312.cpp)
- AtCoder ABC 480　[A](atcoder/abc480/A.cpp) · [B](atcoder/abc480/B.cpp) · [C](atcoder/abc480/C.cpp) · [D](atcoder/abc480/D.cpp)

## 草稿和待复查的题

[草稿目录](drafts/) 单独保留未完成的思路。复习时可先检查下面几处。

- [1948C 的 BFS 草稿](drafts/cf/1948C_bfs.cpp) 要区分主动移动和箭头强制移动，坐标更新后先检查边界。
- [Subsequence](drafts/Subsequence.cpp) 的右端点移到 `n` 时不能继续访问 `a[n]`。题目来源待确认。
- [2233C](cf/2233C.cpp) 的第二段循环在 `cnt == k` 时仍会继续，复查标记数量的上限。
- [106554D](cf/106554D.cpp) 和 [106554I](cf/106554I.cpp) 的代码相同，题号待核对。
