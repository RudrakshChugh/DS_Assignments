#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// TC - O(E Log V)
vector<int> dijkstra(int V, vector<vector<int>> adj[], int S)
{

    priority_queue<pair<int, int>,vector<pair<int, int>>,greater<pair<int, int>>>pq;

    vector<int> dist(V, 1e9);
    dist[S] = 0;
    pq.push({0, S}); // {distance, node}

    while (!pq.empty())
    {
        int dis = pq.top().first;
        int node = pq.top().second;
        pq.pop();
        for (auto it : adj[node])
        {
            int adjNode = it[0];
            int edgeWeight = it[1];

            if (dis + edgeWeight < dist[adjNode])
            {
                dist[adjNode] = dis + edgeWeight;
                pq.push({dist[adjNode], adjNode});
            }
        }
    }

    return dist;
}

int main()
{

    int V = 5; // number of vertices
    vector<vector<int>> adj[V];

    // -------- Add edges (u -> v with weight w) --------

    adj[0].push_back({1, 2});
    adj[0].push_back({2, 4});

    adj[1].push_back({2, 1});
    adj[1].push_back({3, 7});

    adj[2].push_back({4, 3});

    adj[3].push_back({4, 1});

    int S = 0; // source

    vector<int> dist = dijkstra(V, adj, S);

    // -------- Print distances --------
    cout << "Shortest distances from node " << S << ":\n";
    for (int i = 0; i < V; i++)
    {
        cout << "Node " << i << " = " << dist[i] << endl;
    }

    return 0;
}
