# Distincts Numbers

## Problema

You are given a list of $n$ integers, and your task is to calculate the number of *distinct* values in the list.

## Input

The first input line has an integer $n$: the number of values.

The second line has $n$ integers $x_1, x_2, \dots, x_n$.

## Output

Print one integers: the number of distinct values.

## Constraints

- $1 \le n \le 2 \cdot 10^5$
- $1 \le x_i \le 10^9$

## Pensamento

Criar um conjunto com todos os valores lidos e imprimir o tamanho do conjunto.

## Resolução

### Python

```python
n = int(input())

lista = set(input().split())

print(len(lista))
```

### C++

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, x;
    cin >> n;

    set<long long> conjunto;

    for (long long i = 0; i < n; i++) {
        cin >> x;
        conjunto.insert(x);
    }

    cout << conjunto.size() << "\n";
}
```