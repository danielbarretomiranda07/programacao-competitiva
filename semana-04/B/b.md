# Digits in Multiplication

## Problem Statement

You are given an integer $N$.
For two positive integers $A$ and $B$, we will define $F(A, B)$ as the larger of the following: the number of digits in the decimal notation of $A$, and the number of digits in the decimal notation of $B$.
For example, $F(3, 11) = 2$ since $3$ has one digit and $11$ has two digits.
Find the minimum value of $F(A, B)$ as $(A, B)$ ranges over all pairs of positive integers such that $N = A \times B$.

## Constraints

- $1 \le N \le 10^{10}$
- $N$ is an integer.

## Input

The input is given from Standard Input in the following format:

```
N
```

## Output

Print the minimum value of $F(A, B)$ as $(A, B)$ ranges over all pairs of positive integers such that $N = A \times B$.

## Pensamento

Como $N = A \times B$, se assumirmos sem perda de generalidade que $A \le B$, então necessariamente $A \le \sqrt{N} \le B$ (pois, se ambos fossem maiores que $\sqrt{N}$, o produto ultrapassaria $N$). Além disso, como $B \ge A$, o número de dígitos de $B$ é sempre maior ou igual ao de $A$, o que significa que $F(A, B)$ depende exclusivamente de $B$. Portanto, basta testar todos os valores de $A$ de $1$ até $\lfloor\sqrt{N}\rfloor$: sempre que $A$ dividir $N$ exatamente, calculamos $B = N / A$ e guardamos o menor $B$ encontrado para contar seus dígitos ao final.

## Solução
### C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll N, b;
    cin >> N;

    pair<ll,ll> melhor = {1, N};

    for (ll a = 1; a*a <= N; a++) {
        if (N % a == 0) {
            b = N / a;
            if (b < melhor.second) {
                melhor.first = a;
                melhor.second = b;
            }
        }
    }
    cout << to_string(melhor.second).size() << "\n";
}
```