#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x;
    cin >> n >> x;

    vector<pair<ll,ll>> vet(n+1);

    for (ll i = 1; i <= n; i++) {
        cin >> vet[i].first;
        vet[i].second = i;
    }
    

    sort(vet.begin(), vet.end());

    ll i = 1, j, k, val;

    for (i = 1; i + 2 <= n; i++) {
        k = i + 1;
        j = n;
        
        while (k < j) {
            val = vet[i].first + vet[k].first + vet[j].first;

            if (val < x) k++;
            else if (val > x) j--;
            else {
                vector<ll> ans(3);
                ans[0] = vet[i].second;
                ans[1] = vet[j].second;
                ans[2] = vet[k].second;
                sort(ans.begin(), ans.end());
                cout << ans[0] << " " << ans[1] << " " << ans[2] << "\n";
                return 0;
            }
        }
    }
    cout << "IMPOSSIBLE\n";
}