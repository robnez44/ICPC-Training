#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<string> vs;

int main(){

    int n, m, q;
    cin >> n >> m >> q;

    vs grid(n);
    for (int i = 0; i < n; ++i) cin >> grid[i];

    vector<ll> prefixSnow(n, 0);
    for (int col = 0; col < m; ++col)
    {
        int time = 0;
        for (int row = n-1; row >= 0; --row)
        {
            if (grid[row][col] == '*') prefixSnow[time]++;
            else time++;
        }
    }
        
    for (int i = 1; i < n; ++i) prefixSnow[i] += prefixSnow[i-1];
    
    while (q--)
    {
        int t; cin >> t;
        cout << prefixSnow[min(t, n-1)] << "\n";
    }

    return 0;
}