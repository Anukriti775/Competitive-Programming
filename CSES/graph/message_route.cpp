#include <bits/stdc++.h>
using namespace std;
void solve(int node , vector<vector<int>>&adj, vector<int>& dis ){
    queue<pair<int,int>> q;
    q.push({src , 0});
    while(!q.empty()){
        int curr = q.front.first;
        int dis = q.front.second;
        for(auto adj_node : adj[curr]){

            if( dis + 1 < distance[adj_node]){
                distance[adj_node] = dis+1;
                q.push({adj_node , distance[adj_node]});
            }
        }
    }
    
}
int main() {
    int n, m;
    cin>>n>>m;
    vector<int>distance(n, INF);
    vector<vector<int>> arr(m);
    for (int i = 0; i < m; i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    solve(1,adj,distance);
    if(distance[n] != INF){
        cout<<d
    }


    return 0;
}