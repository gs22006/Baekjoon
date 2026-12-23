# [Diamond V] 나일강 - 32266 

[문제 링크](https://acmicpc.net/problem/32266) 

### 성능 요약

메모리: 36148 KB, 시간: 113 ms, 언어: C++17, 점수: 100점

### 분류

자료 구조, 분리 집합, 오프라인 쿼리, 세그먼트 트리

### 제출 일자

2026년 12월 24일 04:27:10

### 문제 설명

<p>You want to transport $N$ artifacts through the Nile. The artifacts are numbered from $0$ to $N - 1$. The weight of artifact $i$ ($0 ≤ i &lt; N$) is $W[i]$.</p>

<p>To transport the artifacts, you use specialized boats. Each boat can carry <strong>at most two</strong> artifacts.</p>

<ul>
<li>If you decide to put a single artifact in a boat, the artifact weight can be arbitrary.</li>
<li>If you want to put two artifacts in the same boat, you have to make sure the boat is balanced evenly. Specifically, you can send artifacts $p$ and $q$ ($0 ≤ p &lt; q &lt; N$) in the same boat only if the absolute difference between their weights is at most $D$, that is $|W[p] - W[q]| ≤ D$.</li>
</ul>

<p>To transport an artifact, you have to pay a cost that depends on the number of artifacts carried in the same boat. The cost of transporting artifact $i$ ($0 ≤ i &lt; N$) is:</p>

<ul>
<li>$A[i]$, if you put the artifact in its own boat, or</li>
<li>$B[i]$, if you put it in a boat together with some other artifact.</li>
</ul>

<p>Note that in the latter case, you have to pay for both artifacts in the boat. Specifically, if you decide to send artifacts $p$ and $q$ ($0 ≤ p &lt; q &lt; N$) in the same boat, you need to pay $B[p] + B[q]$.</p>

<p>Sending an artifact in a boat by itself is always more expensive than sending it with some other artifact sharing the boat with it, so $B[i] &lt; A[i]$ for all $i$ such that $0 ≤ i &lt; N$.</p>

<p>Unfortunately, the river is very unpredictable and the value of $D$ changes often. Your task is to answer $Q$ questions numbered from $0$ to $Q - 1$. The questions are described by an array $E$ of length $Q$. The answer to question $j$ ($0 ≤ j &lt; Q$) is the minimum total cost of transporting all $N$ artifacts, when the value of $D$ is equal to $E[j]$.</p>

### 입력 

 Empty

### 출력 

 Empty

### 구현 상세

<p>You should implement the following procedure.</p>

<pre>std::vector&lt;long long&gt; calculate_costs(
    std::vector&lt;int&gt; W, std::vector&lt;int&gt; A,
    std::vector&lt;int&gt; B, std::vector&lt;int&gt; E)
</pre>

<ul>
<li>$W$, $A$, $B$: arrays of integers of length $N$, describing the weights of the artifacts and the costs of transporting them.</li>
<li>$E$: an array of integers of length $Q$ describing the value of $D$ for each question.</li>
<li>This procedure should return an array $R$ of $Q$ integers containing the minimum total cost of transporting the artifacts, where $R[j]$ gives the cost when the value of $D$ is $E[j]$ (for each $j$ such that $0 ≤ j &lt; Q$).</li>
<li>This procedure is called exactly once for each test case.</li>
</ul>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>6</td><td class="subtask-body"><p>$Q ≤ 5$; $N ≤ 2000$; $W[i] = 1$ for each $i$ such that $0 ≤ i &lt; N$</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>13</td><td class="subtask-body"><p>$Q ≤ 5$; $W[i] = i + 1$ for each $i$ such that $0 ≤ i &lt; N$</p>
</td></tr><tr data-subtask-id="3"><td>3</td><td>17</td><td class="subtask-body"><p>$Q ≤ 5$; $A[i] = 2$ and $B[i] = 1$ for each $i$ such that $0 ≤ i &lt; N$</p>
</td></tr><tr data-subtask-id="4"><td>4</td><td>11</td><td class="subtask-body"><p>$Q ≤ 5$; $N ≤ 2000$</p>
</td></tr><tr data-subtask-id="5"><td>5</td><td>20</td><td class="subtask-body"><p>$Q ≤ 5$</p>
</td></tr><tr data-subtask-id="6"><td>6</td><td>15</td><td class="subtask-body"><p>$A[i] = 2$ and $B[i] = 1$ for each $i$ such that $0 ≤ i &lt; N$</p>
</td></tr><tr data-subtask-id="7"><td>7</td><td>18</td><td class="subtask-body"><p>No additional constraints.</p>
</td></tr></tbody></table></div>

### 예제

<p>Consider the following call.</p>

<pre>calculate_costs([15, 12, 2, 10, 21],
                [5, 4, 5, 6, 3],
                [1, 2, 2, 3, 2],
                [5, 9, 1])</pre>

<p>In this example we have $N = 5$ artifacts and $Q = 3$ questions.</p>

<p>In the first question, $D = 5$. You can send artifacts $0$ and $3$ in one boat (since $|15 - 10| ≤ 5$) and the remaining artifacts in separate boats. This yields the minimum cost of transporting all the artifacts, which is $1 + 4 + 5 + 3 + 3 = 16$.</p>

<p>In the second question, $D = 9$. You can send artifacts $0$ and $1$ in one boat (since $|15 - 12| ≤ 9$) and send artifacts $2$ and $3$ in one boat (since $|2 - 10| ≤ 9$). The remaining artifact can be sent in a separate boat. This yields the minimum cost of transporting all the artifacts, which is $1 + 2 + 2 + 3 + 3 = 11$.</p>

<p>In the final question, $D = 1$. You need to send each artifact in its own boat. This yields the minimum cost of transporting all the artifacts, which is $5 + 4 + 5 + 6 + 3 = 23$.</p>

<p>Hence, this procedure should return $[16, 11, 23]$.</p>

### 샘플 그레이더

<p>Input format:</p>

<pre>N
W[0] A[0] B[0]
W[1] A[1] B[1]
...
W[N-1] A[N-1] B[N-1]
Q
E[0]
E[1]
...
E[Q-1]</pre>

<p>Output format:</p>

<pre>R[0]
R[1]
...
R[S-1]</pre>

<p>Here, $S$ is the length of the array $R$ returned by <code>calculate_costs</code>.</p>

### 첨부

<ul>
<li><a href="https://upload.acmicpc.net/684f898a-6683-4de6-ac1d-6b58590d6547/">nile.zip</a></li>
</ul>

