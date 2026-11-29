#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, x;
    cin >> n;

    set<long long> conjunto;

    for (long long i = 0; i < n; i++) {
        cin >> x;
        conjunto.insert(x);
    }

    cout << conjunto.size() << "\n";
}