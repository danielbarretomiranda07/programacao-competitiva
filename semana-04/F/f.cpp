#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    string s;
    cin >> s;

    sort(s.begin(), s.end());

    vector<string> ss;

    do {
        ss.push_back(s);
    } while(next_permutation(s.begin(), s.end()));
    cout << ss.size() << "\n";

    for (const string &saida : ss) {
        cout << saida << "\n";
    }
}