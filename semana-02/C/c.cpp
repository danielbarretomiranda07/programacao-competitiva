#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    string s;
    map<string, long long> conjunto;

    for (long long i = 0; i < n; i++) {
        cin >> s;

        if (conjunto.count(s) == 0) {
            conjunto[s]++;
            cout << "OK" << "\n";
        } else {
            cout << s << conjunto[s] << "\n"; 
            conjunto[s]++;
        }
    }
}