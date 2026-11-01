#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef tuple<int, int, int> iii;
typedef vector<iii> viii;

class UnionFind
{ 
private:
    vi p, rank, setSize; 
    int numSets;

public:
    UnionFind(int N)
    {
        p.assign(N, 0);
        for (int i = 0; i < N; ++i)
            p[i] = i;
        rank.assign(N, 0);    
        setSize.assign(N, 1); 
        numSets = N;          
    }

    int findSet(int i) { return (p[i] == i) ? i : (p[i] = findSet(p[i])); }
    bool isSameSet(int i, int j) { return findSet(i) == findSet(j); }

    int numDisjointSets() { return numSets; } 
    int sizeOfSet(int i) { return setSize[findSet(i)]; } 

    void unionSet(int i, int j)
    {
        if (isSameSet(i, j))
            return;                      
        int x = findSet(i), y = findSet(j);
        if (rank[x] > rank[y])
            swap(x, y); 
        p[x] = y;      
        if (rank[x] == rank[y])
            ++rank[y]; 
        setSize[y] += setSize[x];
        --numSets;     
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    UnionFind red(n), blue(n);
    viii edges;

    while (m--)
    {
        int u, v, c;
        cin >> u >> v >> c;
        edges.push_back({u, v, c});

        if (c)
            blue.unionSet(u, v);
        else
            red.unionSet(u, v);
    }
    
    bool flag = false;
    for (auto [u, v, c] : edges)
    {
        if (c)
        {
            if (red.isSameSet(u, v))
            {
                flag = true;
                break;
            }
        }
        else
        {
            if (blue.isSameSet(u, v))
            {
                flag = true;
                break;
            }
        }
    }

    cout << (flag ? "NO\n" : "YES\n");

    return 0;
}