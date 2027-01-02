# [Diamond V] 찻집 - 30932 

[문제 링크](https://acmicpc.net/problem/30932) 

### 성능 요약

메모리: 135252 KB, 시간: 3328 ms, 언어: C++17

### 분류

비트마스킹, 비트필드를 이용한 DP, 다이나믹 프로그래밍, 부분집합의 합 DP

### 제출 일자

2027년 01월 03일 02:21:56

### 문제 설명

<p>Once upon a time, there were a number of <em>chayas</em> (teahouses) along one side of an east-west road in Yokohama. Although the total number of chayas is known, the information about their locations was considered to be lost totally.</p>

<p>Recently, a document describing the old townscapes of Yokohama has been found. The document contains a number of records on the order of the locations of chayas. Each record has information below on the order of the locations of three chayas, say $a$, $b$, and $c$.</p>

<blockquote>
<p>Chaya $b$ was located between chayas $a$ and $c$. Note that there may have been other chayas between $a$ and $b$, or between $b$ and $c$. Also, note that chaya $a$ may have been located east of $c$ or west of $c$.</p>
</blockquote>

<p>We want to know how many different orders of chayas along the road are consistent with all of these records in the recently found document. Note that, as the records may have some errors, there might exist no orders consistent with the records.</p>

### 입력 

 <p>The input consists of a single test case given in the following format.</p>

<blockquote>
<p>$n$ $m$</p>

<p>$a_1$ $b_1$ $c_1$</p>

<p>$\vdots$</p>

<p>$a_m$ $b_m$ $c_m$</p>
</blockquote>

<p>Here, $n$ represents the number of chayas and $m$ represents the number of records in the recently found document. $3 ≤ n ≤ 24$ and $1 ≤ m ≤ n \times (n - 1) \times (n - 2)/2$ hold. The chayas are numbered from $1$ to $n$.</p>

<p>Each of the following $m$ lines represents a record. The $i$-th of them contains three distinct integers $a_i$, $b_i$, and $c_i$, each between $1$ and $n$, inclusive. This says that chaya $b_i$ was located between chayas $a_i$ and $c_i$. No two records have the same information, that is, for any two different integers $i$ and $j$, the triple $(a_i , b_i , c_i)$ is not equal to $(a_j , b_j , c_j )$ nor $(c_j , b_j , a_j )$.</p>

### 출력 

 <p>Output the number of different orders of the chayas, from east to west, consistent with all of the records modulo $998\, 244\, 353$ in a line. Note that $998\, 244\, 353 = 2^{23} \times 7 \times 17 + 1$ is a prime number.</p>

