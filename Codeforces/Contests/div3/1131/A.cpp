#include <bits/stdc++.h>
using namespace std;

string build(string& s, unordered_map<char, int> cant)
{
    string r;
    for (char c : s)
    {
        if (cant[c] > 0) cant[c]--;
        else r+= c;
    }
    return r.empty() ? "1" : r;
}

int main(){

    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        string p, q;
        cin >> n >> m;
        cin >> p >> q;

        unordered_map<char, int> num, den, cancel;
        
        for (char c : p)
            num[c]++;

        for (char c : q)
            den[c]++;

        for (char c = 'a'; c <= 'z'; ++c) 
        cancel[c] = min(num[c], den[c]);
        
        string pres = build(p, cancel);
        string qres = build(q, cancel);
        bool flag = false;

        if (qres == "1" && pres.size() == 3)
        {
            sort(pres.begin(), pres.end());
            do
            {
                if (pres.find("six") != string::npos) flag = true;
            } while (next_permutation(pres.begin(), pres.end()));            
        }
        
        cout << (flag ? "YES\n" : "NO\n");
    }
    
    return 0;
}