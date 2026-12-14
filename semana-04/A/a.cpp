#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll N, Y;
    cin >> N >> Y;
    Y /= 1000;

    for (ll x = 0; x <= N; x++) {
        for (ll y = 0; y <= (N - x); y++) {
            ll z = N - x - y;
            if ((z + 5*y + 10*x) == Y) {
                cout << x << " " << y << " " << z << "\n";
                return 0;
            }
        } 
    }
    cout << "-1 -1 -1" << "\n";
}