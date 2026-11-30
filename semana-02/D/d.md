# CD
## Problema
Jack and Jill have decided to sell some of their Compact Discs, while they still have some value. They have decided to sell one of each of the CD titles that they both own. How many CDs can Jack and Jill sell?

Neither Jack nor Jill owns more than one copy of each CD.

## Input

The input consists of a sequence of test cases.

The first line of each test case contains two positive integers $N$ and $M$ ($1 \le N, M \le 10^6$), specifying the number of CDs owned by Jack and by Jill, respectively.

This line is followed by $N$ lines listing the catalog numbers of the CDs owned by Jack in increasing order.

Then follow $M$ more lines listing the catalog numbers of the CDs owned by Jill in increasing order.

Each catalog number is a positive integer no greater than one billion. The input is terminated by a line containing two zeros. This last line is not a test case and should not be processed.

Let $N_{\text{tot}}$ be the sum of $N$ over all test cases, and $M_{\text{tot}}$ be the sum of $M$ over all test cases. It is guaranteed that $N_{\text{tot}} + M_{\text{tot}} \le 6 \cdot 10^6$.

## Output

For each test case, output a line containing one integer, the number of CDs that Jack and Jill both own.

## Pensamento

Criar um conjunto para os CDs de Jack e outro para os CDs de Jill, e imprimir o tamanho da interseção entre eles (os elementos que estão em ambos).

## Resolução

### Python
``` python
ent = input()

while ent!="0 0":
    n, m = map(int, ent.split())
    listan = []
    listam = []
    ncd = set(listan)
    mcd = set(listam)
        
    for i in range(n):
        ncd.add(input())
        
    for j in range(m):
        mcd.add(input())
    
    print(len(ncd & mcd))
    
    ent = input()
```

### C++
```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> ent(2);
    cin >> ent[0] >> ent[1];

    int x;

    while (ent[0] != 0 && ent[1] != 0) {
        set<int> c_n;
        set<int> c_m;

        for (int i = 0; i < ent[0]; i++) {
            cin >> x;
            c_n.insert(x);
        }
        
        for (int i = 0; i < ent[1]; i++) {
            cin >> x;
            c_m.insert(x);
        }

        set<int> inters;
        set_intersection(c_n.begin(), c_n.end(), c_m.begin(), c_m.end(), inserter(inters, inters.begin()));

        cout << inters.size() << "\n";

        cin >> ent[0] >> ent[1];
    }
}
```