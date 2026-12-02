// Adjacency list representation for a graph[Its for unweighted undirected graph]

#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, m;
    cin >> n >> m; // n = no of vertices, m = no of edges

    vector <vector <int>> adj(n + 1);

    for(int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    return 0;
}