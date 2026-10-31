#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){

    int t; cin >> t;
    while (t--)
    {
        int n; cin >> n;
        vector<int> arr(n);

        for (int i = 0; i < n; ++i) cin >> arr[i];

        ll sum = accumulate(arr.begin(), arr.end(), 0ll);

        if (*max_element(arr.begin(), arr.end()) == 1) 
        { 
            cout << -1 << "\n"; 
            continue; 
        }

        bool interior = false;
        for (int i = 1; i < n-1; i++) if (arr[i] >= 2) interior = true;

        cout << (interior ? sum - 1 : sum - (n - 1)) << "\n";
    }

    return 0;
}