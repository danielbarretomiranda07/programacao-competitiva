#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;

    int x;

    while (cin >> n >> m && (n != 0 || m != 0)) {
        set<int> c_n;
        set<int> c_m;

        for (int i = 0; i < n; i++) {
            cin >> x;
            c_n.insert(x);
        }

        int ans = 0;
        
        for (int i = 0; i < m; i++) {
            cin >> x;
            if (c_n.count(x)) ans++;
        }

        set<int> inters;
        set_intersection(c_n.begin(), c_n.end(), c_m.begin(), c_m.end(), inserter(inters, inters.begin()));

        cout << ans << "\n";
    }
}