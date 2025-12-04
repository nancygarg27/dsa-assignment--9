#include <bits/stdc++.h>
using namespace std;

int networkDelayTime(vector<vector<int>>& times, int V, int K) {
    // Graph adjacency list: graph[u] = {v, w}
    vector<vector<pair<int,int>>> graph(V + 1);

    for (auto &t : times) {
        int u = t[0], v = t[1], w = t[2];
        graph[u].push_back({v, w});
    }

    // Distance array
    vector<int> dist(V + 1, INT_MAX);
    dist[K] = 0;

    // Min-heap: {time, node}
    priority_queue<pair<int,int>,
                   vector<pair<int,int>>,
                   greater<pair<int,int>>> pq;

    pq.push({0, K});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u]) continue;

        for (auto &edge : graph[u]) {
            int v = edge.first;
            int w = edge.second;

            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    // Find max time
    int answer = 0;
    for (int i = 1; i <= V; i++) {
        if (dist[i] == INT_MAX)
            return -1;       // unreachable node
        answer = max(answer, dist[i]);
    }

    return answer;
}

int main() {
    int E, V, K;
    cin >> V >> E;     // number of nodes and edges

    vector<vector<int>> times(E, vector<int>(3));

    for (int i = 0; i < E; i++)
        cin >> times[i][0] >> times[i][1] >> times[i][2];

    cin >> K;          // starting node

    cout << networkDelayTime(times, V, K);
}
