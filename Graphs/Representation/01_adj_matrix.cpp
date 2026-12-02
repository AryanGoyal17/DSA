// Adjacency matrix representation for a graph [This is for unweighted undirected graph]

#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, m;
    cin >> n >> m; // n = no of vertices, m = no of edges

    vector <vector <int>> adj(n + 1, vector <int>(n + 1, 0));

    for(int i = 0; i < m; i++){

        int u, v;
        cin >> u >> v;

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    // Calculating indegree and outdegree's 
        for (int i = 1; i <= n; i++) {
            int out_deg = 0, in_deg = 0;
            for (int j = 1; j <= n; j++) {
                out_deg += adj[i][j]; // Row sum
                in_deg += adj[j][i];  // Column sum
            }
            cout << "Vertex " << i << " -> In-degree: " << in_deg 
                << ", Out-degree: " << out_deg << "\n";
        }

        return 0;
}