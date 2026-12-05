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