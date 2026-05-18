#include<bits/stdc++.h>
using namespace std;

class Graph{
    public:
    int v;
    vector<vector<int>>adj;


    Graph(int x)
    {
        v = x;
        adj.resize(v);
    }

    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }


    void bfs(int u)
    {

        vector<int>ans;
        vector<int>vis(v,0);
        vis[u]=1;
        queue<int>q;

        q.push(u);
        while(!q.empty())
        {
            int tp = q.front();
            q.pop();
            ans.push_back(tp);
            for(auto it:adj[tp])
            {
                if(!vis[it])
                {
                    vis[it]=1;
                    q.push(it);
                }
            }
        }

        cout<<"Bfs is:";
        for(auto it:ans)
        {
            cout<<it<<" ";
        }
    }

    void startDFS(int u)
    {
        vector<int>vis(v,0);
        vector<int>ans;

        dfs(u,vis,ans);

        cout<<"dfs is: ";

        for(auto it:ans)
        {
            cout<<it<<" ";
        }
        cout<<"\n";
    }

    void dfs(int u,vector<int>&vis,vector<int>&ans)
    {
        vis[u]=1;
        ans.push_back(u);

        for(auto it:adj[u])
        {
            if(!vis[u])
            {
                dfs(it,vis,ans);
            }
        }
        
    }

};
int main()
{


    Graph g(3);
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(0,2);

    g.bfs(0);

    return 0;
}