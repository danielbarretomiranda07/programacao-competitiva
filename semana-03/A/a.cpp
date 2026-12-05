#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n, q;
    cin >> n >> q;

    vector<ll> vet(n);
    vector<ll> somas(n);

    somas[0] = 0;

    for (ll i = 1; i <= n; i++) {
        cin >> vet[i];
        somas[i] = somas[i-1] xor vet[i];
    }

    for (ll i = 0; i < q; i++) {
        ll a, b;
        cin >> a >> b;

        ll out = somas[b] xor somas[a-1];

        cout << out << "\n";
    }

}