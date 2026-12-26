# Hamburgers

## Problem Summary

You want to assemble as many identical burgers as possible according to a given formula. Each burger uses only three ingredients: bread (`B`), sausage (`S`), and cheese (`C`), listed from the bottom layer to the top.

You start with a fixed amount of each ingredient at home, and a nearby store carries an endless supply of all three at known unit prices. Given a cash budget in rubles to purchase any extra units needed, determine the largest integer number of complete burgers you can make. Ingredients must stay whole and cannot be cut or split.

## Input

1. **Line 1:** A non-empty string of length at most $100$, containing only uppercase characters `B`, `S`, and `C`, defining the recipe order from bottom to top.
2. **Line 2:** Three integers $n_b, n_s, n_c$ ($1 \le n_b, n_s, n_c \le 100$) — the starting quantities of bread, sausage, and cheese available at home.
3. **Line 3:** Three integers $p_b, p_s, p_c$ ($1 \le p_b, p_s, p_c \le 100$) — the store price for one unit of bread, sausage, and cheese.
4. **Line 4:** One integer $r$ ($1 \le r \le 10^{12}$) — the total rubles available to spend.

## Output

Output a single integer representing the maximum count of complete burgers that can be made, or `0` if none is possible.

## Pensamento

Após ler as entradas, apliquei busca binária na resposta, definindo lo como uma quantidade possível de hambúrgueres e hi como uma impossível. A cada iteração, calculo o valor total necessário para fazer mid hambúrgueres e ajusto o intervalo até encontrar o máximo que cabe no orçamento.

## Solução

```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll B = 0, S = 0, C = 0;
vector<ll> Nbsc(3);
vector<ll> prices(3);

ll check(ll qtd) {
    ll priceB = max(((B * qtd) - Nbsc[0]), (ll) 0) * prices[0];
    ll priceS = max(((S * qtd) - Nbsc[1]), (ll) 0) * prices[1];
    ll priceC = max(((C * qtd) - Nbsc[2]), (ll) 0) * prices[2];

    return priceB + priceS + priceC;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    string recipe;
    cin >> recipe;

    for (auto c : recipe) {
        if (c == 'B') B++;
        if (c == 'S') S++;
        if (c == 'C') C++;
    }

    cin >> Nbsc[0] >> Nbsc[1] >> Nbsc[2];
    
    cin >> prices[0] >> prices[1] >> prices[2];

    ll r; cin >> r;

    ll mid, lo = 0, hi = 1000000000101;

    while (hi - lo > 1) {
        mid = lo + (hi - lo) / 2;
        if (check(mid) <= r) lo = mid;
        else hi = mid;
    }

    cout << lo;
}
```