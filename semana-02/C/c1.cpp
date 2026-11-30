#include <bits/stdc++.h>
using namespace std;

void adicionar(set<string>& c, string s, long long i) {
    string s1 = s + to_string(i);
    if (c.count(s1) == 0) {
        cout << s1 << "\n";
        c.insert(s1);
        return;
    }
    adicionar(c, s, i + 1);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;

    string s;
    set<string> conjunto;

    for (long long i = 0; i < n; i++) {
        cin >> s;

        if (conjunto.count(s) == 0) {
            conjunto.insert(s);
            cout << "OK" << "\n";
        } else {
            adicionar(conjunto, s, 1);
        }
    }
}