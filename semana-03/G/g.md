# PLaylist

You are given a playlist of a radio station since its establishment. The playlist has a total of $n$ songs.

What is the longest sequence of successive songs where each song is unique?

## Input

The first input line contains an integer $n$: the number of songs.

The next line has $n$ integers $k_1, k_2, \dots, k_n$: the id number of each song.

## Output

Print the length of the longest sequence of unique songs.

## Constraints

- $1 \le n \le 2 \cdot 10^5$
- $1 \le k_i \le 10^9$

## Pensamento

Lemos o vetor e aplicamos a técnica de janela deslizante com dois ponteiros — l (início) e r (fim) — junto a um conjunto (set) para guardar os elementos únicos da janela atual. Conforme avançamos r, caso o elemento já esteja no conjunto, removemos os elementos a partir de l e avançamos esse ponteiro até eliminar a duplicata. Em seguida, inserimos o elemento de r no conjunto e atualizamos a resposta com o maior tamanho de intervalo encontrado (r - l).

## Solução
### C++
```cpp
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n;
    cin >> n;

    vector<ll> vet(n);
    
    for (ll i = 0; i < n; i++) {
        cin >> vet[i];
    }

    ll r = 0, l = 0, answer = 0;

    set<ll> apareceu;

    while (r < n) {
        if (!apareceu.count(vet[r])) {
            apareceu.insert(vet[r]);
            r++;
        } else {
            apareceu.erase(vet[l]);
            l++;
        }
        answer = max(answer, r-l);
    }

    cout << answer << "\n";
}
```