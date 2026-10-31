#include <bits/stdc++.h>
using namespace std;

int main(){

    int t;
    cin >> t;
    while (t--)
    {
        int rock, scissors, paper;
        cin >> rock >> scissors >> paper;

        char c;
        if (rock >= scissors && rock >= paper)
            c = 'P';
        else if (scissors >= rock && scissors >= paper)
            c = 'R';
        else
            c = 'S';

        cout << string(rock+scissors+paper, c) << "\n";
    }
    
    return 0;
}