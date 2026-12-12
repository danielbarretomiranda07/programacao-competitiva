#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll N, b;
    cin >> N;

    pair<ll,ll> melhor = {0, 0};

    for (ll a = 1; a*a <= N; a++) {
        if (N % a == 0) {
            b = N / a;
            if ((a == 1) || (b < melhor.second)) {
                melhor.first = a;
                melhor.second = b;
            }
        }
    }
    cout << to_string(melhor.second).size() << "\n";
}

