#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n; cin >> n;

    vector<ll> A(n), B(n), C(n);

    for (ll i = 0; i < n; i++) cin >> A[i];
    for (ll i = 0; i < n; i++) cin >> B[i];
    for (ll i = 0; i < n; i++) cin >> C[i];
    
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());
    sort(C.begin(), C.end());

    ll qtd = 0;

    for (ll i = 0; i < n; i++) {
        auto it_cima = lower_bound(A.begin(), A.end(), B[i]);
        auto it_baixo = upper_bound(C.begin(), C.end(), B[i]);
        if (it_cima == A.begin()) continue;
        if (it_baixo == C.end()) continue;
        ll cima, baixo;
        cima = it_cima - A.begin();
        baixo = C.end() - it_baixo;
        qtd += cima*baixo;
    };
    
    cout << qtd;
}