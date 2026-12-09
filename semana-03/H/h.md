# Sum of Three Values

You are given an array of $n$ integers, and your task is to find three values (at distinct positions) whose sum is $x$.

## Input

The first input line has two integers $n$ and $x$: the array size and the target sum.

The second line has $n$ integers $a_1, a_2, \dots, a_n$: the array values.

## Output

Print three integers: the positions of the values. If there are several solutions, you may print any of them. If there are no solutions, print `IMPOSSIBLE`.

## Constraints

- $1 \le n \le 5000$
- $1 \le x, a_i \le 10^9$

## Pensamento

Identifiquei o padrão porque já havia resolvido um problema semelhante, porém com dois valores (./semana-02/E). Agora, com três valores, lemos e ordenamos o vetor, fixamos o primeiro elemento no menor índice e percorremos o restante com dois ponteiros — um no final (maior elemento) e outro logo após o fixo (menor + 1) —, aplicando a mesma lógica do exercício anterior.

## Solução

###C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x;
    cin >> n >> x;

    vector<pair<ll,ll>> vet(n+1);

    for (ll i = 1; i <= n; i++) {
        cin >> vet[i].first;
        vet[i].second = i;
    }
    

    sort(vet.begin(), vet.end());

    ll i = 1, j, k, val;

    for (i = 1; i + 2 <= n; i++) {
        k = i + 1;
        j = n;
        
        while (k < j) {
            val = vet[i].first + vet[k].first + vet[j].first;

            if (val < x) k++;
            else if (val > x) j--;
            else {
                vector<ll> ans(3);
                ans[0] = vet[i].second;
                ans[1] = vet[j].second;
                ans[2] = vet[k].second;
                sort(ans.begin(), ans.end());
                cout << ans[0] << " " << ans[1] << " " << ans[2] << "\n";
                return 0;
            }
        }
    }
    cout << "IMPOSSIBLE\n";
}
```