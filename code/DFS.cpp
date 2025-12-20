#include <iostream>
#include <vector>
using namespace std;

// for undirected 
// TC - O(N) + O(total degree -  2E) --- O(N+E)
// SC - O(3N)
void dfsHelper(int node, vector<int> adj[], vector<int> &vis, vector<int> &res) {
    vis[node] = 1;
    res.push_back(node);

    for (int it : adj[node]) {
        if (!vis[it]) {
            dfsHelper(it, adj, vis, res);
        }
    }
}

vector<int> dfsOfGraph(int V, vector<int> adj[]) {
    vector<int> vis(V, 0);
    vector<int> res;
    int start = 0;          // start from 0  
    dfsHelper(start, adj, vis, res);   

    return res;
}

int main() {

    int V = 5;
    vector<int> adj[V];

    // add edges
    adj[0].push_back(1);
    adj[0].push_back(3);
    adj[3].push_back(2);
    adj[1].push_back(3);
    adj[2].push_back(3);
    adj[3].push_back(4);

    vector<int> ans = dfsOfGraph(V, adj);

    cout << "DFS Traversal: ";
    for (int x : ans)
        cout << x << " ";

    return 0;
}
