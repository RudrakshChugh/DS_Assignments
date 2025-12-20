#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// TC - O(N)
// SC - O(E)

int spanningTree(int V, vector<vector<int>> adj[]) {

    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;

    vector<int> vis(V, 0);

    pq.push({0, 0});  // {weight, node}
    int sum = 0;

    //E
    while (!pq.empty()) {

        // log E
        auto it = pq.top();
        pq.pop();
        int wt = it.first;
        int node = it.second;

        if (vis[node] == 1)
            continue;
        // add to mst
        vis[node] = 1;
        sum += wt;
        // E log E
        for (auto vec : adj[node]) {
            int adjNode = vec[0];
            int edW = vec[1];

            if (!vis[adjNode]) {
                pq.push({edW, adjNode});
            }
        }
    }

    return sum;
}

// ------------------------ MAIN --------------------------
int main() {

    int V = 5;  
    vector<vector<int>> adj[V];

    // ----------- Undirected weighted edges -----------
    adj[0].push_back({1, 2});
    adj[1].push_back({0, 2});

    adj[0].push_back({3, 6});
    adj[3].push_back({0, 6});

    adj[1].push_back({2, 3});
    adj[2].push_back({1, 3});

    adj[1].push_back({3, 8});
    adj[3].push_back({1, 8});

    adj[1].push_back({4, 5});
    adj[4].push_back({1, 5});

    adj[2].push_back({4, 7});
    adj[4].push_back({2, 7});

    int mstSum = spanningTree(V, adj);

    cout << "Total weight of Minimum Spanning Tree = " << mstSum << endl;

    return 0;
}
