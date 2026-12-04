#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, ent;
    cin >> n;

    vector<pair<ll, int>> moments(n*2);

    for (ll i = 0; i < (n*2); i++) {
        cin >> ent;
        moments[i].first = ent;

        if (i%2!=0) moments[i].second = -1;
        else moments[i].second = 1;
    }

    sort(moments.begin(), moments.end());

    ll sumamax = 0, sum = 0;

    for (ll i = 0; i < n*2; i++) {
        sum += moments[i].second;
        sumamax = max(sumamax, sum);
        //cout << moments[i].first << " " << moments[i].second << "\n";
    }

    cout << sumamax << "\n";
    
}