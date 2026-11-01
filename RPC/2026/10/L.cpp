#include <bits/stdc++.h>
using namespace std;

int main() {

    int t; cin >> t;

    while (t--) {
        long long n, a, b; 
        cin >> n >> a >> b;
        string sa = to_string(a), sb = to_string(b), sn = to_string(n);

        bool c1 = (n == a * b);
        bool c2 = (sa.size() == sb.size());
        bool c3 = (a % 10 != 0 || b % 10 != 0); 

        string cat = sa + sb;

        sort(cat.begin(), cat.end());
        sort(sn.begin(), sn.end());

        bool c4 = (cat == sn);

        cout << (c1 && c2 && c3 && c4 ? "YES" : "NO") << "\n";

    }
}