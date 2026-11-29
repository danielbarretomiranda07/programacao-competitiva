# Gacha

## Problema

You drew lottery $N$ times. In the $i$-th draw, you got an item of the kind represented by a string $S_i$.

How many kinds of items did you get?

## Constraints

* $1 \le N \le 2 \times 10^5$
* $S_i$ consists of lowercase English letters and has a length between $1$ and $10$ (inclusive).

## Input

Input is given from Standard Input in the following format:

```
N
S_1
:
S_N
```

## Output

Print the number of kinds of items you got.

## Pensamento

Criar um conjunto e adicionar cada entrada nesse conjunto e imprimir o tamanho do conjunto.  

## Resolução

### Python

```python
n = int(input())

apareceu = set()

for i in range(n):
    apareceu.add(input())

print(len(apareceu))
```

### C++

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, i;
    cin >> n;

    string s;

    set<string> conjunto;

    for (i = 0; i< n; i++) {
        cin >> s;
        conjunto.insert(s);
    };

    cout << conjunto.size() << "\n";
}
```