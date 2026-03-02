#include <bits/stdc++.h>
using namespace std;

vector<vector<pair<int, int>>> adj;

vector<int> disstka(int v, int s) {
    vector<int> distance(v, 1e9);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    distance[s] = 0;
    pq.push({0, s});

    while (!pq.empty()) {
        int dis = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        for (auto it : adj[node]) {
            int edgeweight = it.second;
            int adjnode = it.first;

            if (dis + edgeweight < distance[adjnode]) {
                distance[adjnode] = dis + edgeweight;
                pq.push({distance[adjnode], adjnode});
            }
        }
    }
    return distance;
}

int main() {
    int v = 9;  // Number of vertices
    int s = 0;  // Source vertex
    adj.resize(v);

    // Graph from the given image
    adj[0].push_back({1, 4});
    adj[0].push_back({7, 8});
    adj[1].push_back({2, 8});
    adj[1].push_back({7, 11});
    adj[2].push_back({3, 7});
    adj[2].push_back({8, 2});
    adj[2].push_back({5, 4});
    adj[3].push_back({4, 9});
    adj[3].push_back({5, 14});
    adj[4].push_back({5, 10});
    adj[5].push_back({6, 2});
    adj[6].push_back({7, 1});
    adj[6].push_back({8, 6});
    adj[7].push_back({8, 7});
    adj[7].push_back({0, 8});
    adj[7].push_back({1, 11});
    adj[8].push_back({2, 2});
    adj[8].push_back({6, 6});
    adj[8].push_back({7, 7});

    vector<int> dis = disstka(v, s);

    cout << "Shortest distances from source vertex " << s << ":\n";
    for (int i = 0; i < dis.size(); i++) {
        cout << "Vertex " << i << ": " << dis[i] << "\n";
    }

    return 0;
}
