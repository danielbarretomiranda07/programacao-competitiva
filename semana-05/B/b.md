# Snuke Festival 

## Problem Statement

The season for Snuke Festival has come again this year. First of all, Ringo will perform a ritual to summon Snuke. For the ritual, he needs an altar, which consists of three parts, one in each of the three categories: upper, middle and lower.

He has $N$ parts for each of the three categories. The size of the $i$-th upper part is $A_i$, the size of the $i$-th middle part is $B_i$, and the size of the $i$-th lower part is $C_i$.

To build an altar, the size of the middle part must be strictly greater than that of the upper part, and the size of the lower part must be strictly greater than that of the middle part. On the other hand, any three parts that satisfy these conditions can be combined to form an altar.

How many different altars can Ringo build? Here, two altars are considered different when at least one of the three parts used is different.

## Constraints

- $1 \le N \le 10^5$
- $1 \le A_i \le 10^9$ ($1 \le i \le N$)
- $1 \le B_i \le 10^9$ ($1 \le i \le N$)
- $1 \le C_i \le 10^9$ ($1 \le i \le N$)
- All input values are integers.

## Input

Input is given from Standard Input in the following format:

> $N$ <br>
> $A_1 \dots A_N$ <br>
> $B_1 \dots B_N$ <br>
> $C_1 \dots C_N$

## Output

Print the number of different altars that Ringo can build.

## Pensamento

Lemos e ordenamos os três vetores (A, B e C). Em seguida, fixamos cada elemento de B como peça central do altar e usamos busca binária para encontrar a quantidade de elementos válidos em A (estritamente menores que B[i]) e em C (estritamente maiores que B[i]). Por fim, multiplicamos essas duas quantidades para obter o número de combinações possíveis para aquele B[i] e somamos o resultado ao total.

## Solução
### C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n; cin >> n;

    vector<ll> A(n), B(n), C(n);

    for (ll i = 0; i < n; i++) cin >> A[i];
    for (ll i = 0; i < n; i++) cin >> B[i];
    for (ll i = 0; i < n; i++) cin >> C[i];
    
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());
    sort(C.begin(), C.end());

    ll qtd = 0;

    for (ll i = 0; i < n; i++) {
        auto it_cima = lower_bound(A.begin(), A.end(), B[i]);
        auto it_baixo = upper_bound(C.begin(), C.end(), B[i]);
        if (it_cima == A.begin()) continue;
        if (it_baixo == C.end()) continue;
        ll cima, baixo;
        cima = it_cima - A.begin();
        baixo = C.end() - it_baixo;
        qtd += cima*baixo;
    };
    
    cout << qtd;
}
```