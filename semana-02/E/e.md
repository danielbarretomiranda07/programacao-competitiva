# Sum of Two Values

You are given an array of $n$ integers, and your task is to find two values (at distinct positions) whose sum is $x$.

## Input

The first input line has two integers $n$ and $x$: the array size and the target sum.

The second line has $n$ integers $a_1, a_2, \dots, a_n$: the array values.

## Output

Print two integers: the positions of the values. If there are several solutions, you may print any of them. If there are no solutions, print `IMPOSSIBLE`.

## Constraints

- $1 \le n \le 2 \cdot 10^5$
- $1 \le x, a_i \le 10^9$

## Pensamento

Após ler todos os valores e ordenar o vetor, posicionamos dois índices: i no início e j no final. Em seguida, comparamos a soma dos elementos nessas posições com o valor esperado: se a soma for maior, movemos j uma posição para a esquerda; se for menor, movemos i uma posição para a direita; e, se for igual, imprimimos os índices i e j. Caso i e j se encontrem sem que a soma seja atingida, torna-se impossível formar o valor desejado.

## Solução
### C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x;
    cin >> n >> x;

    vector<pair<ll, ll>> vet(n);

    for (ll i = 0; i < n; i++) {
        cin >> vet[i].first;
        vet[i].second = i;
    } 

    sort(vet.begin(), vet.end());

    ll i = 0, j = vet.size() - 1;

    while (true) {
        if (i >= j) {
            cout << "IMPOSSIBLE\n";
            break;
        }

        ll val = vet[i].first + vet[j].first; 

        if (val > x) j--;
        else if (val < x) i++;
        
        else {
            ll a = vet[i].second + 1, b = vet[j].second + 1;
            cout << min(a, b) << " " << max(a, b) << "\n";
            break;
        }
    }

}
```