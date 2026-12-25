# [Diamond I] 트리 - 32264 

[문제 링크](https://acmicpc.net/problem/32264) 

### 성능 요약

메모리: 44928 KB, 시간: 90 ms, 언어: C++17, 점수: 100점

### 분류

자료 구조, 분리 집합, 그리디, 누적 합, 트리

### 제출 일자

2026년 12월 26일 04:25:49

### 문제 설명

<p>Consider a <strong>tree</strong> consisting of $N$ <strong>vertices</strong>, numbered from $0$ to $N - 1$. Vertex $0$ is called the <strong>root</strong>. Every vertex, except for the root, has a single <strong>parent</strong>. For every $i$, such that $1 ≤ i &lt; N$, the parent of vertex $i$ is vertex $P[i]$, where $P[i] &lt; i$. We also assume $P[0] = -1$.</p>

<p>For any vertex $i$ ($0 ≤ i &lt; N$), the <strong>subtree</strong> of $i$ is the set of the following vertices:</p>

<ul>
<li>$i$,</li>
<li>and any vertex whose parent is $i$,</li>
<li>and any vertex whose parent's parent is $i$,</li>
<li>and any vertex whose parent's parent's parent is $i$, and etc.</li>
</ul>

<p>The picture below shows an example tree consisting of $N = 6$ vertices. Each arrow connects a vertex to its parent, except for the root, which has no parent. The subtree of vertex $2$ contains vertices $2$, $3$, $4$ and $5$. The subtree of vertex $0$ contains all $6$ vertices of the tree and the subtree of vertex $4$ contains only vertex $4$.</p>

<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/44134141-f388-4d8f-9320-c9ad3e3b1cd3/-/preview/" style="width: 183px; height: 200px;"></p>

<p>Each vertex is assigned a nonnegative integer <strong>weight</strong>. We denote the weight of vertex $i$ ($0 ≤ i &lt; N$) by $W[i]$.</p>

<p>Your task is to write a program that will answer $Q$ queries, each specified by a pair of positive integers $(L,R)$. The answer to the query should be computed as follows.</p>

<p>Consider assigning an integer, called a <strong>coefficient</strong>, to each vertex of the tree. Such an assignment is described by a sequence $C[0],\dots ,C[N - 1]$, where $C[i]$ ($0 ≤ i &lt; N$) is the coefficient assigned to vertex $i$. Let us call this sequence a <strong>coefficient sequence</strong>. Note that the elements of the coefficient sequence can be negative, $0$, or positive.</p>

<p>For a query $(L,R)$, a coefficient sequence is called <strong>valid</strong> if, for every vertex $i$ ($0 ≤ i &lt; N$), the following condition holds: the sum of the coefficients of the vertices in the subtree of vertex $i$ is not less than $L$ and not greater than $R$.</p>

<p>For a given coefficient sequence $C[0],\dots ,C[N - 1]$, the <strong>cost</strong> of a vertex $i$ is $|C[i]| \cdot W[i]$, where $|C[i]|$ denotes the absolute value of $C[i]$. Finally, the <strong>total cost</strong> is the sum of the costs of all vertices. Your task is to compute, for each query, the <strong>minimum total cost</strong> that can be attained by some valid coefficient sequence.</p>

<p>It can be shown that for any query, at least one valid coefficient sequence exists.</p>

### 입력 

 Empty

### 출력 

 Empty

### 구현 상세

<p>You should implement the following two procedures:</p>

<pre>void init(std::vector P, std::vector W)</pre>

<ul>
<li>$P$, $W$: arrays of integers of length $N$ specifying the parents and the weights.</li>
<li>This procedure is called exactly once in the beginning of the interaction between the grader and your program in each test case.</li>
</ul>

<pre>long long query(int L, int R)</pre>

<ul>
<li>$L$, $R$: integers describing a query.</li>
<li>This procedure is called $Q$ times after the invocation of <code>init</code> in each test case.</li>
<li>This procedure should return the answer to the given query.</li>
</ul>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>10</td><td class="subtask-body"><p>$Q ≤ 10$; $W[P[i]] ≤ W[i]$ for each $i$ such that $1 ≤ i &lt; N$</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>13</td><td class="subtask-body"><p>$Q ≤ 10$; $N ≤ 2\, 000$</p>
</td></tr><tr data-subtask-id="3"><td>3</td><td>18</td><td class="subtask-body"><p>$Q ≤ 10$; $N ≤ 60\, 000$</p>
</td></tr><tr data-subtask-id="4"><td>4</td><td>7</td><td class="subtask-body"><p>$W[i] = 1$ for each $i$ such that $0 ≤ i &lt; N$</p>
</td></tr><tr data-subtask-id="5"><td>5</td><td>11</td><td class="subtask-body"><p>$W[i] ≤ 1$ for each $i$ such that $0 ≤ i &lt; N$</p>
</td></tr><tr data-subtask-id="6"><td>6</td><td>22</td><td class="subtask-body"><p>$L = 1$</p>
</td></tr><tr data-subtask-id="7"><td>7</td><td>19</td><td class="subtask-body"><p>No additional constraints.</p>
</td></tr></tbody></table></div>

### 예제

<p>Consider the following calls:</p>

<pre>init([-1, 0, 0], [1, 1, 1])</pre>

<p>The tree consists of $3$ vertices, the root and its $2$ children. All vertices have weight $1$.</p>

<pre>query(1, 1)</pre>

<p>In this query $L = R = 1$, which means the sum of coefficients in every subtree must be equal to $1$. Consider the coefficient sequence $[-1, 1, 1]$. The tree and the corresponding coefficients (in shaded rectangles) are illustrated below.</p>

<p style="text-align: center;"><img alt="" src="https://upload.acmicpc.net/5c75ae30-5061-4739-9d29-ec45960568f5/-/preview/" style="width: 176px; height: 130px;"></p>

<p>For every vertex $i$ ($0 ≤ i &lt; 3$), the sum of the coefficients of all vertices in the subtree of $i$ is equal to $1$. Hence, this coefficient sequence is valid. The total cost is computed as follows:</p>

<table class="table table-bordered th-center td-center table-center-40">
<tbody>
<tr>
<th>Vertex</th>
<th>Weight</th>
<th>Coefficient</th>
<th>Cost</th>
</tr>
<tr>
<td>$0$</td>
<td>$1$</td>
<td>$-1$</td>
<td>$|-1| \cdot 1 = 1$</td>
</tr>
<tr>
<td>$1$</td>
<td>$1$</td>
<td>$1$</td>
<td>$|1| \cdot 1 = 1$</td>
</tr>
<tr>
<td>$2$</td>
<td>$1$</td>
<td>$1$</td>
<td>$|1| \cdot 1 = 1$</td>
</tr>
</tbody>
</table>

<p>Therefore the total cost is $3$. This is the only valid coefficient sequence, therefore this call should return $3$.</p>

<pre>query(1, 2)</pre>

<p>The minimum total cost for this query is $2$, and is attained when the coefficient sequence is $[0, 1, 1]$.</p>

### 샘플 그레이더

<p>Input format:</p>

<pre>N
P[1] P[2] ... P[N-1]
W[0] W[1] ... W[N-2] W[N-1]
Q
L[0] R[0]
L[1] R[1]
...
L[Q-1] R[Q-1]</pre>

<p>where $L[j]$ and $R[j]$ (for $0 ≤ j &lt; Q$) are the input arguments in the $j$-th call to <code>query</code>. Note that the second line of the input contains <strong>only $N - 1$ integers</strong>, as the sample grader does not read the value of $P[0]$.</p>

<p>Output format:</p>

<pre>A[0]
A[1]
...
A[Q-1]</pre>

<p>where $A[j]$ (for $0 ≤ j &lt; Q$) is the value returned by the $j$-th call to query.</p>

### 첨부

<ul>
<li><a href="https://upload.acmicpc.net/cb0d1644-c524-4c05-9628-d411cb27c089/">tree.zip</a></li>
</ul>

