# Ferris Wheel

There are $n$ children who want to go to a Ferris wheel, and your task is to find a gondola for each child.

Each gondola may have one or two children in it, and in addition, the total weight in a gondola may not exceed $x$. You know the weight of every child.

What is the minimum number of gondolas needed for the children?

## Input

The first input line contains two integers $n$ and $x$: the number of children and the maximum allowed weight.

The next line contains $n$ integers $p_1, p_2, \dots, p_n$: the weight of each child.

## Output

Print one integer: the minimum number of gondolas.

## Constraints

- $1 \le n \le 2 \cdot 10^5$
- $1 \le x \le 10^9$
- $1 \le p_i \le x$

## Pensamento

Após ler e ordenar o vetor, somamos o maior elemento (índice j) com o menor (índice i). Se a soma ultrapassar o valor desejado, o elemento j deve ficar sozinho — já que não pode ser pareado nem com o menor disponível — e recuamos para o próximo maior (j - 1). Caso a soma seja menor ou igual ao limite, contabilizamos a dupla e avançamos ambos os índices (i + 1 e j - 1).

## Solução

### C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x, ent, qtd = 0;
    cin >> n >> x;

    vector<ll> weight(n);

    for (ll i = 0; i < n; i++) {
        cin >> ent;
        weight[i] = ent;
    }

    sort(weight.begin(), weight.end());

    ll j = weight.size() - 1, i = 0;
    
    while (true) {
        if (i > j) break;
        if (i == j) {
            qtd++;
            break;
        }

        ll val = weight[i] + weight[j];
        
        if (val > x) {
            qtd++;
            j--;
        } else {
            qtd++;
            j--;
            i++;
        }
    }
    
    cout << qtd << "\n";
}
```