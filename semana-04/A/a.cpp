#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll N, Y;
    cin >> N >> Y;

    for (int x = 0; x <= N; x++) {
        for (int y = 0; y <= (N - x); y++) {
            int z = N - x - y;
            if ((z <= Y) && (1000*(z + 5*y + 10*x) == Y)) {
                cout << x << " " << y << " " << z << "\n";
                return 0;
            }
        } 
    }
    cout << "-1 -1 -1" << "\n";
}