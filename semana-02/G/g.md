# Restaurant Customers

You are given the arrival and leaving times of $n$ customers in a restaurant.

What was the maximum number of customers in the restaurant at any time?

## Input

The first input line has an integer $n$: the number of customers.

After this, there are $n$ lines that describe the customers. Each line has two integers $a$ and $b$: the arrival and leaving times of a customer.

You may assume that all arrival and leaving times are distinct.

## Output

Print one integer: the maximum number of customers.

## Constraints

- $1 \le n \le 2 \cdot 10^5$
- $1 \le a < b \le 10^9$

## Pensamento

Lemos cada horário de entrada e saída, atribuindo +1 cliente para as entradas e -1 para as saídas. Após a leitura, ordenamos os eventos cronologicamente para analisar o fluxo momento a momento. Em seguida, percorremos a sequência somando e subtraindo esses valores e guardamos o maior total atingido.

## Solução
### C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, ent;
    cin >> n;

    vector<pair<ll, int>> moments(n*2);

    for (ll i = 0; i < (n*2); i++) {
        cin >> ent;
        moments[i].first = ent;

        if (i%2!=0) moments[i].second = -1;
        else moments[i].second = 1;
    }

    sort(moments.begin(), moments.end());

    ll sumamax = 0, sum = 0;

    for (ll i = 0; i < n*2; i++) {
        sum += moments[i].second;
        sumamax = max(sumamax, sum);
    }

    cout << sumamax << "\n";
    
}
```