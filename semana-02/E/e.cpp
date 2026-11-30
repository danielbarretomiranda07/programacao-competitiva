#include <bits/stdc++.h>
using namespace std;
using ll = long long;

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

    ll i = 0, j = vet.size() - 1;

    while (true) {
        if (i >= j) {
            cout << "IMPOSSIBLE\n";
            break;
        }

        ll val = vet[i].first + vet[j].first; 

        if (val > x) j--;
        else if (val < x) i++;
        
        else {
            ll a = vet[i].second + 1, b = vet[j].second + 1;
            cout << min(a, b) << " " << max(a, b) << "\n";
            break;
        }
    }

}