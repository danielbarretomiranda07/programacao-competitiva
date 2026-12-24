#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll preco(ll A, ll B, ll val)
{
    ll yens = A * val + B * (to_string(val).size());
    return yens;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll A, B, X;
    cin >> A >> B >> X;

    ll mid, lo = 0, hi = 1000000001;

    while (hi - lo > 1) {
        mid = lo + (hi - lo) / 2;
        if (X < preco(A, B, mid)) hi = mid;
        else lo = mid;
    }
    cout << lo << "\n";
}