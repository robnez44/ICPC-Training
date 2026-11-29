#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<int> hunters(n+1);
    iota(hunters.begin(), hunters.end(), 0);

    vector<tuple<int, int, int>> surcos;
    for(int i = 0; i < m; ++i)
    {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        surcos.push_back({y1, x1, x2});
    }
    sort(surcos.begin(), surcos.end());

    for (auto [y, x1, x2] : surcos) swap(hunters[x1], hunters[x2]);

    vector<int> ans(n+1);
    for (int i = 1; i <= n; ++i) ans[hunters[i]] = i;

    for (int i = 1; i <= n; ++i) cout << ans[i] << "\n";\

    return 0;
}