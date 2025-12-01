//Dijkstra’s Algorithm

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

typedef pair<int,int> pii;   // (distance, node)

// Dijkstra function to compute shortest path from a source node
vector<int> dijkstra(int n, vector<vector<pii>>& adj, int source) {
    vector<int> dist(n, 1e9);   // initset all distances to infinity
    dist[source] = 0;

    // Min-heap priority queue: smallest distance always at top
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    pq.push({0, source});            // push starting node

    while (!pq.empty()) {
        int currentDist = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        // If current distance is bigger, skip (outdated entry)
        if (currentDist > dist[node])
            continue;

        // Visit all neighbouring nodes
        for (auto& it : adj[node]) {
            int nextNode = it.first;
            int weight = it.second;

            // Check if shorter path found
            if (currentDist + weight < dist[nextNode]) {
                dist[nextNode] = currentDist + weight;
                pq.push({dist[nextNode], nextNode});
            }
        }
    }

    return dist;
}

int main() {
    int n = 5; 
    vector<vector<pii>> adj(n);
    adj[0].push_back({1, 2});
    adj[0].push_back({4, 1});

    
    adj[1].push_back({2, 3});
    adj[1].push_back({4, 2});
    adj[2].push_back({3, 6});
    adj[4].push_back({2, 2});
    adj[4].push_back({3, 4});
    int source = 0;
    vector<int> dist = dijkstra(n, adj, source);
    cout << "Shortest distances from node " << source << ":\n";
    for (int i = 0; i < n; i++) {
        cout << "Node " << i << ": " << dist[i] << endl;
    }
    return 0;
}
