#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n, q;
    cin >> n >> q;
    int val;

    vector<vector<char>> floresta(n+1, vector<char>(n+1));
    vector<vector<ll>> somas(n+1, vector<ll> (n+1));

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= n; j++) {
            cin >> floresta[i][j];
            val = 0;
            if (floresta[i][j] == '*') val = 1;
            somas[i][j] = somas[i][j-1] + val;
            if ((j == n) && (i != n)) somas[i+1][0] = somas[i][j];
        }
    }
    
    for (ll k = 0; k < q; k++) {
        ll soma = 0;
        ll x1,y1,x2,y2;
        cin >> x1 >> y1 >> x2 >> y2;
        for (ll i = x1; i <= x2; i++) {
            soma += somas[i][y2] - somas[i][y1-1];
        }
        cout << soma << "\n";
    }
}