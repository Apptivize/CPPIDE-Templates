#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <algorithm>

/**
 * Project: ${PROJECT_NAME}
 * Focus: Fast I/O, Graphs, Priority Queues, Dynamic Programming
 * Standard: C++20
 * Author: ${AUTHOR}
 */

// Fast I/O Setup
void fast_io() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
}

// Graph Shortest Path (Dijkstra Algorithm Demo)
std::vector<int> dijkstra(int n, int src, const std::vector<std::vector<std::pair<int, int>>>& adj) {
    std::vector<int> dist(n, 1e9);
    using pii = std::pair<int, int>;
    std::priority_queue<pii, std::vector<pii>, std::greater<pii>> pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u]) continue;

        for (auto& [v, weight] : adj[u]) {
            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

void solve() {
    std::cout << "⚡ Algorithm & Data Structure Playground - " << "${PROJECT_NAME}" << "\n";
    std::cout << "---------------------------------------------------------\n";

    // 4 Nodes graph setup
    int n = 4;
    std::vector<std::vector<std::pair<int, int>>> adj(n);
    adj[0].push_back({1, 4});
    adj[0].push_back({2, 1});
    adj[2].push_back({1, 2});
    adj[1].push_back({3, 1});
    adj[2].push_back({3, 5});

    auto distances = dijkstra(n, 0, adj);

    std::cout << "Shortest distances from node 0:\n";
    for (int i = 0; i < n; i++) {
        std::cout << "  Node 0 -> Node " << i << " : " << distances[i] << "\n";
    }
}

int main() {
    fast_io();
    solve();
    return 0;
}
