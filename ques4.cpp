#include <bits/stdc++.h>
using namespace std;

void dijkstra(int src, int n, vector<pair<int,int>> adj[]) {
    // Distance vector
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;

    // Min-heap: stores (distance, node)
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    pq.push({0, src});

    while(!pq.empty()) {
        int d = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        // Skip if we already found a shorter path
        if(d > dist[node]) continue;

        // Explore neighbors
        for(auto &it : adj[node]) {
            int adjNode = it.first;
            int weight = it.second;

            if(d + weight < dist[adjNode]) {
                dist[adjNode] = d + weight;
                pq.push({dist[adjNode], adjNode});
            }
        }
    }

    // Print shortest distances
    cout << "Shortest distances from source " << src << ":\n";
    for(int i = 0; i < n; i++) {
        cout << "Node " << i << " -> " << dist[i] << "\n";
    }
}

int main() {
    int n = 5; // number of nodes
    vector<pair<int,int>> adj[n];

    // Graph edges: u --w--> v
    adj[0].push_back({1, 2});
    adj[0].push_back({2, 4});
    adj[1].push_back({2, 1});
    adj[1].push_back({3, 7});
    adj[2].push_back({4, 3});
    adj[3].push_back({4, 1});

    int src = 0;
    dijkstra(src, n, adj);

    return 0;
}
