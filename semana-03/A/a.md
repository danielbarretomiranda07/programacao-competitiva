# Range Xor Queries
Given an array of $n$ integers, your task is to process $q$ queries of the form: what is the xor sum of values in range $[a,b]$?

## Input

The first input line has two integers $n$ and $q$: the number of values and queries.

The second line has $n$ integers $x_1, x_2, \dots, x_n$: the array values.

Finally, there are $q$ lines describing the queries. Each line has two integers $a$ and $b$: what is the xor sum of values in range $[a,b]$?

## Output

Print the result of each query.

## Constraints

- $1 \le n, q \le 2 \cdot 10^5$
- $1 \le x_i \le 10^9$
- $1 \le a \le b \le n$

## Pensamento 

Utilizamos um vetor de prefixos (somas) em que cada posição i armazena o XOR acumulado dos elementos de 1 até i (com somas[0] = 0). Para responder a cada consulta no intervalo $[a, b]$ em $O(1)$, calculamos somas[b] xor somas[a - 1], anulando os elementos anteriores a a.  

## Solução
### C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n, q;
    cin >> n >> q;

    vector<ll> vet(n);
    vector<ll> somas(n);

    somas[0] = 0;

    for (ll i = 1; i <= n; i++) {
        cin >> vet[i];
        somas[i] = somas[i-1] xor vet[i];
    }

    for (ll i = 0; i < q; i++) {
        ll a, b;
        cin >> a >> b;

        ll out = somas[b] xor somas[a-1];

        cout << out << "\n";
    }

}
```