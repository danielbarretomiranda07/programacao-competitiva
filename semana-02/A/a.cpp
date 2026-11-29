#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, i;
    cin >> n;

    string s;

    set<string> conjunto;

    for (i = 0; i< n; i++) {
        cin >> s;
        conjunto.insert(s);
    };

    cout << conjunto.size() << "\n";
}