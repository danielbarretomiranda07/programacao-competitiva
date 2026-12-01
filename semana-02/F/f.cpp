#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x, ent, qtd = 0;
    cin >> n >> x;

    vector<ll> weight(n);

    for (ll i = 0; i < n; i++) {
        cin >> ent;
        weight[i] = ent;
    }

    sort(weight.begin(), weight.end());

    ll j = weight.size() - 1, i = 0;
    
    while (true) {
        if (i > j) break;
        if (i == j) {
            qtd++;
            break;
        }

        ll val = weight[i] + weight[j];
        
        if (val > x) {
            qtd++;
            j--;
        } else {
            qtd++;
            j--;
            i++;
        }
    }
    
    cout << qtd << "\n";
}