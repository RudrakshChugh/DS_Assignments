#include <iostream>
#include <vector>
#include <queue>
using namespace std;

bool detect(int src, vector<int> adj[], int vis[]) {
    vis[src] = 1;

    queue<pair<int, int>> q;
    q.push({src, -1});   // {node, parent}

    while (!q.empty()) {
        int node = q.front().first;
        int parent = q.front().second;
        q.pop();

        for (auto adjacentNode : adj[node]) {

            // If not visited, push to queue
            if (!vis[adjacentNode]) {
                vis[adjacentNode] = 1;
                q.push({adjacentNode, node});
            }

            // If visited and not parent → cycle found
            else if (adjacentNode != parent) {
                return true;
            }
        }
    }

    return false; // No cycle
}

int main() {
    int V = 5;
    vector<int> adj[V];

    // Undirected edges
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[2].push_back(3);
    adj[3].push_back(2);

    adj[3].push_back(1); // Creates a cycle
    adj[1].push_back(3);

    int vis[V] = {0};

    bool cycle = detect(0, adj, vis);

    if (cycle)
        cout << "Cycle Detected";
    else
        cout << "No Cycle";

    return 0;
}
