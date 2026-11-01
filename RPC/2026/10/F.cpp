#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q; 
    cin >> n >> q;

    vector<int> frequencies(n);
    for (int i = 0; i < n; ++i) cin >> frequencies[i];

    vector<int> pre(n, 0);
    for (int i = 1; i < n; i++)
        pre[i] = pre[i-1] + (frequencies[i] < frequencies[i-1]);

    while (q--)
    {
        int l, r; bool flag = true;
        cin >> l >> r;
        int des = pre[r-1] - pre[l-1];
        cout << (des == 0 ? "YES\n" : "NO\n");
    }
    

    return 0;
}