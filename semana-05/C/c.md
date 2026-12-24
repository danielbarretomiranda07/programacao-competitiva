# Buy an Integer 

## Problem Statement

Takahashi has come to an integer shop to buy an integer.

The shop sells the integers from $1$ through $10^9$. The integer $N$ is sold for $A \times N + B \times d(N)$ yen (the currency of Japan), where $d(N)$ is the number of digits in the decimal notation of $N$.

Find the largest integer that Takahashi can buy when he has $X$ yen. If no integer can be bought, print $0$.

## Constraints

- All values in input are integers.
- $1 \le A \le 10^9$
- $1 \le B \le 10^9$
- $1 \le X \le 10^{18}$

## Input

Input is given from Standard Input in the following format:

> $A$ $B$ $X$

## Output

Print the greatest integer that Takahashi can buy. If no integer can be bought, print $0$.

## Pensamento

Como o preço $A \cdot N + B \cdot d(N)$ nunca diminui quando aumentamos $N$, podemos aplicar busca binária diretamente na resposta para encontrar o maior inteiro que caiba no orçamento $X$. Definimos lo = 0 (sempre válido, caso nenhum inteiro positivo seja comprável) e hi = 10^9 + 1 (limite superior inválido) e iteramos enquanto hi - lo > 1: calculamos o preço de mid (usando to_string(mid).size() para contar os dígitos); se ultrapassar X, descartamos a metade direita (hi = mid); caso contrário, salvamos mid como possível resposta (lo = mid). Ao final, lo guarda o maior inteiro comprável.

## Solução
### C++

```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll preco(ll A, ll B, ll val)
{
    ll yens = A * val + B * (to_string(val).size());
    return yens;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll A, B, X;
    cin >> A >> B >> X;

    ll mid, lo = 0, hi = 1000000001;

    while (hi - lo > 1) {
        mid = lo + (hi - lo) / 2;
        if (X < preco(A, B, mid)) hi = mid;
        else lo = mid;
    }
    cout << lo << "\n";
}
```