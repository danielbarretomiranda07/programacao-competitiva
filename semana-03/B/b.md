# Forest Queries
You are given an $n \times n$ grid representing the map of a forest. Each square is either empty or contains a tree. The upper-left square has coordinates $(1, 1)$, and the lower-right square has coordinates $(n, n)$.

Your task is to process $q$ queries of the form: how many trees are inside a given rectangle in the forest?

## Input

The first input line has two integers $n$ and $q$: the size of the forest and the number of queries.

Then, there are $n$ lines describing the forest. Each line has $n$ characters: `.` is an empty square and `*` is a tree.

Finally, there are $q$ lines describing the queries. Each line has four integers $x_1, y_1, x_2, y_2$ corresponding to the corners of a rectangle.

## Output

Print the number of trees inside each rectangle.

## Constraints

- $1 \le n \le 1000$
- $1 \le q \le 2 \cdot 10^5$
- $1 \le y_1 \le y_2 \le n$
- $1 \le x_1 \le x_2 \le n$

## Pensamento

Lemos o mapa da floresta e construímos uma matriz de prefixos em que cada posição [i][j] armazena a quantidade acumulada de árvores na linha i até a coluna j. Para encontrar o total de árvores na submatriz delimitada por (x1, y1) e (x2, y2), percorremos as linhas de x1 até x2 e somamos os valores correspondentes de cada linha (prefixo[i][y2] - prefixo[i][y1 - 1]).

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
    int val;

    vector<vector<char>> floresta(n+1, vector<char>(n+1));
    vector<vector<ll>> somas(n+1, vector<ll> (n+1));

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= n; j++) {
            cin >> floresta[i][j];
            val = 0;
            if (floresta[i][j] == '*') val = 1;
            somas[i][j] = somas[i][j-1] + val;
            if ((j == n) && (i != n)) somas[i+1][0] = somas[i][j];
        }
    }
    
    for (ll k = 0; k < q; k++) {
        ll soma = 0;
        ll x1,y1,x2,y2;
        cin >> x1 >> y1 >> x2 >> y2;
        for (ll i = x1; i <= x2; i++) {
            soma += somas[i][y2] - somas[i][y1-1];
        }
        cout << soma << "\n";
    }
}
```