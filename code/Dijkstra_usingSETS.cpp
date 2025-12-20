#include <iostream>
#include <vector>
#include <set>
using namespace std;

// ------------------ DIJKSTRA USING SET ------------------
vector<int> dijkstra(int V, vector<vector<int>> adj[], int S) {

    set<pair<int, int>> st;       // {distance, node}
    vector<int> dist(V, 1e9);

    st.insert({0, S});
    dist[S] = 0;

    while (!st.empty()) {

        auto it = *(st.begin());  // get smallest distance
        int dis = it.first;
        int node = it.second;
        st.erase(st.begin());

        for (auto vec : adj[node]) {

            int adjNode = vec[0];
            int edgW = vec[1];

            if (dis + edgW < dist[adjNode]) {

                if (dist[adjNode] != 1e9) {
                    st.erase({dist[adjNode], adjNode});
                }

                dist[adjNode] = dis + edgW;
                st.insert({dist[adjNode], adjNode});
            }
        }
    }

    return dist;
}

// ------------------------ MAIN --------------------------
int main() {

    int V = 5;                       // number of vertices
    vector<vector<int>> adj[V];      // adjacency list

    // ---------- Add directed weighted edges ----------
    adj[0].push_back({1, 2});
    adj[0].push_back({2, 4});

    adj[1].push_back({2, 1});
    adj[1].push_back({3, 7});

    adj[2].push_back({4, 3});

    adj[3].push_back({4, 1});

    int S = 0;    // source node

    vector<int> dist = dijkstra(V, adj, S);

    // ----------- Print the distances -------------
    cout << "Shortest distances from node " << S << ":\n";
    for (int i = 0; i < V; i++) {
        cout << "Node " << i << " = " << dist[i] << endl;
    }

    return 0;
}
