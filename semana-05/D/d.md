# Maximum Median 

## Problem Statement

You are given an array $a$ of $n$ integers, where $n$ is odd. You can make the following operation with it:

- Choose one of the elements of the array (for example $a_i$) and increase it by $1$ (that is, replace it with $a_i + 1$).

You want to make the median of the array the largest possible using at most $k$ operations.

The median of the odd-sized array is the middle element after the array is sorted in non-decreasing order. For example, the median of the array $[1, 5, 2, 3, 5]$ is $3$.

## Input

The first line contains two integers $n$ and $k$ ($1 \le n \le 2 \cdot 10^5$, $n$ is odd, $1 \le k \le 10^9$) — the number of elements in the array and the largest number of operations you can make.

The second line contains $n$ integers $a_1, a_2, \dots, a_n$ ($1 \le a_i \le 10^9$).

## Output

Print a single integer — the maximum possible median after the operations.

## Pensamento

Lemos e ordenamos o vetor. Em seguida, fazemos uma busca binária entre os números inteiros para encontrar o maior valor que pode se tornar a mediana com até k operações, verificando, a cada tentativa, se o custo para elevar até esse valor os elementos a partir da posição central não ultrapassa k.

## Solução
### C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll check(ll num, const vector<ll>& vet) {
    ll tam = vet.size(), meio = tam / 2, soma = 0;
    for (ll i = meio; i < tam; i++) {
        if (vet[i] > num) continue;
        soma+= num - vet[i];
    }

    return soma;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n, k;
    cin >> n >> k;

    vector<ll> vet(n);

    for (ll i = 0; i < n; i++) cin >> vet[i];

    sort(vet.begin(), vet.end());

    ll lo = vet[vet.size() / 2], hi = 2*(1000000000) + 1, mid, op;
    
    while (hi - lo > 1) {
        mid = lo + (hi - lo) / 2;
        op = check(mid, vet); 
        if (op <= k) lo = mid;
        else hi = mid;
    }

    cout << lo;
}
```