#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool percorrer(vector<pair<ll, ll>>& vet, ll valor, ll i, ll j) {
    
    if (i >= j) {
        cout << "IMPOSSIBLE\n";   
        return false;
    }

    ll val = vet[i].first + vet[j].first;

    if (val > valor) return percorrer(vet, valor, i, j - 1);
    else if (val < valor) return percorrer(vet, valor, i + 1, j);

    else {
        cout << vet[i].second + 1 << " " << vet[j].second + 1 << "\n";
        return true;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x;
    cin >> n >> x;

    vector<pair<ll, ll>> vet(n);

    for (ll i = 0; i < n; i++) {
        cin >> vet[i].first;
        vet[i].second = i;
    } 

    sort(vet.begin(), vet.end());

    percorrer(vet, x, 0, (ll)vet.size() - 1);
}