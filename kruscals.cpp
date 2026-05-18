#include<bits/stdc++.h>
using namespace std;


class DSU
{
public:

    int n;

    vector<int> rank;
    vector<int> par;

    DSU(int x)
    {
        n = x + 1;

        rank.resize(n,1);
        par.resize(n);

        for(int i=0; i<=x; i++)
        {
            par[i] = i;
        }
    }

    int findpar(int u)
    {
        if(u == par[u])
        {
            return u;
        }

        return par[u] = findpar(par[u]);
    }

    void unite(int u,int v)
    {
        int pu = findpar(u);
        int pv = findpar(v);

        if(pu == pv)
        {
            return;
        }

        // Union by Rank
        if(rank[pu] > rank[pv])
        {
            par[pv] = pu;
        }
        else if(rank[pv] > rank[pu])
        {
            par[pu] = pv;
        }
        else
        {
            par[pu] = pv;
            rank[pv]++;
        }
    }
};

int main()
{

    int v;
    cout<<"Enter the No of the Virtices:";
    cin>>v;

    int e;
    cout<<"Enter the No of the Edges:";

    vector<vector<pair<int,int>>>adj;

    adj.resize(v+1);

    cin>>e;
    vector<vector<int>>p;

    DSU ds(v+1);

    while(e--)
    {
        cout<<"Enter u v w";
        int a,b,c;
        cin>>a>>b>>c;
        adj[a].push_back({b,c});
        adj[b].push_back({a,c});
        p.push_back({c,a,b});
        p.push_back({c,b,a});
    }

    sort(p.begin(),p.end());
    int ans=0;

    for(int i=0; i<p.size(); i++)
    {
        int w = p[i][0];
        int a = p[i][1];
        int b = p[i][2];

        if(ds.findpar(a) == ds.findpar(b))
        {
            continue;
        }

        ds.unite(a,b);

        ans += w;



    }

    cout<<"MST weight: "<<ans<<" ";

    return 0;
}