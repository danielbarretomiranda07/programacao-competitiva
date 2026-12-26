#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll B = 0, S = 0, C = 0;
vector<ll> Nbsc(3);
vector<ll> prices(3);

ll check(ll qtd) {
    ll priceB = max(((B * qtd) - Nbsc[0]), (ll) 0) * prices[0];
    ll priceS = max(((S * qtd) - Nbsc[1]), (ll) 0) * prices[1];
    ll priceC = max(((C * qtd) - Nbsc[2]), (ll) 0) * prices[2];

    return priceB + priceS + priceC;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    string recipe;
    cin >> recipe;

    for (auto c : recipe) {
        if (c == 'B') B++;
        if (c == 'S') S++;
        if (c == 'C') C++;
    }

    cin >> Nbsc[0] >> Nbsc[1] >> Nbsc[2];
    
    cin >> prices[0] >> prices[1] >> prices[2];

    ll r; cin >> r;

    ll mid, lo = 0, hi = 1000000000101;

    while (hi - lo > 1) {
        mid = lo + (hi - lo) / 2;
        if (check(mid) <= r) lo = mid;
        else hi = mid;
    }

    cout << lo;
}