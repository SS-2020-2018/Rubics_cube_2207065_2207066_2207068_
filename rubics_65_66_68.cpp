#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pi;
#define int long long
vector<int>distance;
vector<vector<pi>>adj;
vector<int>h;
int node,edge,extra_node_index;
vector<vector<pi>>new_adj;
vector<int>result;
bool belmanford()
{
    h.resize(node+1,LLONG_MAX);
    h[extra_node_index]=0;
    for(int i=0; i<node; i++)
    {
        for(int u=0; u<=node; u++)
        {
            for(auto[v,w] : adj[u])
            {
                if(h[u] !=LLONG_MAX && w+h[u]<h[v])
                {
                    h[v]=w+h[u];
                }
            }
        }
    }
    for(int u=0; u<=node; u++)
    {
        for(auto[v,w] : adj[u])
        {
            if(h[u] !=LLONG_MAX && w+h[u]<h[v])
            {
                return true;
            }
        }
    }
    return false;
}
vector<int> Dijsktra(int src)
{
    result.resize(node+1,LLONG_MAX);
    priority_queue<pi,vector<pi>,greater<pi>>pq;
    result[src]=0;
    pq.push({0,src});

    while(!pq.empty())
    {
        int d=pq.top().first;
        int node=pq.top().second;

        if(d>result[node]) continue;

        for(auto [v,w] : new_adj[node])
        {
            if(result[node]+w<result[v])
            {
                result[v]=result[node]+w;
                pq.push({result[v],v});
            }
        }

    }
    for(int v=1; v<=node; v++)
    {
        if(result[v]<LONG_MAX)
        {
            result[v]=result[v]-h[src]+h[v];
        }
    }
    return result;
}
int32_t main()
{

    cin>>node>>edge;
    adj.resize(node+2);
    for(int i=0; i<edge; i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
    }
    extra_node_index=node+1;
    for(int i=1; i<=node; i++)
    {
        adj[extra_node_index].push_back({i,0});
    }
    node++;
    if(belmanford())
    {
        cout<<"Cycle detected"<<endl;
        return 0;
    }
    node--;
    new_adj.resize(node+1);
    for(int u=1; u<=node; u++)
    {
        for(auto [v,w]:adj[u])
        {
            int new_w= w+h[u]-h[v];
            new_adj[u].push_back({v,new_w});
        }
    }
    for(int i=1; i<=node; i++)
    {
        vector<int>distance=Dijsktra(i);
        for(int j=1; j<=node; j++)
        {
            cout<<distance[j]<<" ";
        }
        cout<<endl;
    }

}
