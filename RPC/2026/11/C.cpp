#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){

    ll suma = 0;

    for (int k = 0; k < 2; k++) {
        int n; cin >> n;

        vector<string> grid(n);
        for (int i = 0; i < n; i++) cin >> grid[i];

        vector<int> col(n);
        for (int i = 0; i < n; i++) col[i] = grid[i].find('#');

        ll val = 1LL << (n - 1);             
        for (int i = n - 1; i >= 1; i--)
            if (col[i] < col[i - 1])          
                val += 1LL << (n - 1 - i);

        suma += val;
    }

    // codificar la suma
    int c = 0;
    vector<int> pos;
    pos.push_back(c);

    while (suma > 1)
    {
        if (suma & 1) c++;                  
        else c--;                 
        pos.push_back(c);
        suma >>= 1;
    }
    
    reverse(pos.begin(), pos.end());  

    int mn = *min_element(pos.begin(), pos.end());
    int mx = *max_element(pos.begin(), pos.end());
    int ancho = mx - mn + 1;

    cout << pos.size() << "\n";

    for (int i = 0; i < pos.size(); i++) {
        string fila(ancho, '.');
        fila[pos[i] - mn] = '#';
        cout << fila << "\n";
    }

    return 0;
}