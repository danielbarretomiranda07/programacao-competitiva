#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll check(ll num, const vector<ll>& vet) {
    ll tam = vet.size(), meio = tam / 2, soma = 0;
    for (ll i = meio; i < tam; i++) {
        if (vet[i] > num) continue;
        soma+= num - vet[i];
    }

    return soma;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n, k;
    cin >> n >> k;

    vector<ll> vet(n);

    for (ll i = 0; i < n; i++) cin >> vet[i];

    sort(vet.begin(), vet.end());

    ll lo = vet[vet.size() / 2], hi = 2*(1000000000) + 1, mid, op;
    
    while (hi - lo > 1) {
        mid = lo + (hi - lo) / 2;
        op = check(mid, vet); 
        if (op <= k) lo = mid;
        else hi = mid;
    }

    cout << lo;
}