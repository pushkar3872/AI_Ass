#include<bits/stdc++.h>

// WRONG BEFORE:
// using namsespace std;

// CORRECT:
using namespace std;

class Node
{
public:

    int node;
    int f;
    int g;
    int h;

    bool operator<(const Node & other) const
    {
        return f > other.f;
    }

};

int main()
{
    int n;

    cout << "Enter the No of the Nodes here: ";
    cin >> n;

    // WRONG BEFORE:
    // vector<vector<int>> adj(n);

    // REASON:
    // We are storing {vertex, weight} pair.
    // So adjacency list must store pair<int,int>

    // CORRECT:
    vector<vector<pair<int,int>>> adj(n);

    int e;

    cout << "Enter the No of the edges: ";
    cin >> e;

    while(e--)
    {
        cout << "Enter the u v w here: ";

        int u,v,w;
        cin >> u >> v >> w;

        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    vector<int> hh(n);

    cout << "Enter the heuristic values: ";

    for(int i=0; i<n; i++)
    {
        cin >> hh[i];
    }

    int start = 0;
    int goal = n-1;

    priority_queue<Node> p;

    // WRONG BEFORE:
    // p.push({0,0,hh[0],hh[0]});

    // REASON:
    // Order in Node class is:
    // node , f , g , h

    // CORRECT:
    p.push({0, hh[0], 0, hh[0]});

    vector<int> vis(n+1,0);

    while(!p.empty())
    {
        Node current = p.top();
        p.pop();

        int tp = current.node;
        int gg = current.g;

        // WRONG BEFORE:
        // int hh = p.top().h;

        // REASON:
        // hh already used as vector<int>
        // variable name conflict happened

        // CORRECT:
        int hvalue = current.h;

        int ff = current.f;

        if(vis[tp])
        {
            continue;
        }

        vis[tp] = 1;

        cout << "Visited Node: " << tp << endl;

        if(tp == goal)
        {
            cout << "\nGoal Reached Successfully!" << endl;

            // WRONG BEFORE:
            // cout<<"Total cost"<<gg<<" ";

            // CORRECT:
            cout << "Total Cost = " << gg << endl;

            return 0;
        }

        for(auto it : adj[tp])
        {
            int v = it.first;
            int wt = it.second;

            if(!vis[v])
            {
                int newg = gg + wt;

                // WRONG BEFORE:
                // int newh = hh[v];
                // when hh became integer variable

                // CORRECT:
                int newh = hh[v];

                int newf = newg + newh;

                // WRONG BEFORE:
                // p.push({v,newg,newh,newf});

                // REASON:
                // Wrong order of values

                // CORRECT:
                p.push({v,newf,newg,newh});
            }
        }
    }

    cout << "Goal Node Not Reachable!" << endl;

    return 0;
}