#include<bits/stdc++.h>
using namespace std;


typedef pair<int,int> pii;

int main()
{
    // zero index based
    int v;
    
    cout<<"Enter the no of the vertices";
    cin>>v;
    vector<vector<pair<int,int>>>adj(v);

    // now go for the other to get the correct answer here
    int e;

    cout<<"Enter the no of the edges:";
    cin>>e;

    while(e--)
    {
        cout<<"enter u v and wt";
        int a,b,c;
        cin>>a>>b>>c;

        adj[a].push_back(make_pair(b,c));
        adj[b].push_back(make_pair(a,c));

    }


    vector<int>isMST(v,0);

    priority_queue<pii,vector<pii>,greater<pii>>p;

    int ans=0;

    p.push({0,0});
    

    while(!p.empty())
    {
        int node = p.top().second;
        int wt = p.top().first;

        p.pop();

        if(isMST[node])
        {
            continue;
        }

        ans += wt;
        isMST[node] = 1;

        for(auto it : adj[node])
        {
            int adjNode = it.first;
            int edgeWt = it.second;

            if(!isMST[adjNode])
            {
                p.push(make_pair(edgeWt, adjNode));
            }
        }
    }


    cout<<"The cost of the MST is:"<<ans<<"\n";

}