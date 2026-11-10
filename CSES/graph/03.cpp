#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define forr(i,a,b) for(ll i=(a); i<(b); i++)
#define roff(i,b,a) for(ll i=(b); i>(a); i--)
#define vll vector<ll>
#define input(arr,n) forr(i,0,n+1){cin >> arr[i];}
#define all(x) x.begin(), x.end()
#define MAX(a) *max_element(all(a))
#define MIN(a) *min_element(all(a))
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl

const ll MOD = 1e9+7;
const ll MIL = 1e6+2;
void dfs(int node , vector<vector<int>>&adj , vector<int>&vis){
    vis[node] = 1;
    for(auto adj_node : adj[node]){
        if(!vis[adj_node]){
            dfs(adj_node,adj,vis);
        }
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Read n and m directly without a test case loop
    ll n, m;
    if (!(cin >> n >> m)) return 0;

    // Use n + 1 to account for 1-based indexing of cities
    vector<int> vis(n + 1, 0);
    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    
    // Store one representative node from each disconnected component
    vector<int> lead_nodes;
    
    // Loop from 1 to n (1-based indexing)
    for (int i = 1; i <= n; i++) {
        // Check for unvisited nodes
        if (!vis[i]) {
            lead_nodes.push_back(i);
            dfs(i, adj, vis);
        }
    }
    
    int required_roads = lead_nodes.size() - 1;
    cout << required_roads << "\n";
    
    for (int i = 0; i < required_roads; i++) {
        cout << lead_nodes[i] << " " << lead_nodes[i+1] << "\n";
    }

    return 0;
}
