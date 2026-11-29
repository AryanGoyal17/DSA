// Breadth-First traversal of a graph

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        
        queue <int> q1;
        int V = adj.size();
        vector <int> visited(V, 0);
        vector <int> bfs;
        
        visited[0] = 1;
        q1.push(0);
        
        while(!q1.empty()){
            int node = q1.front();
            q1.pop();
            bfs.push_back(node);
            
            for(auto it: adj[node]){
                if(visited[it] == 0){
                    visited[it] = 1;
                    q1.push(it);
                }
            }
        }
        
        return bfs;
        
    }
};

int main(){

    // Time complexity -- O(N) + O(2E), E = no of edges, N = no of nodes/vertices
    // Space complexity -- O(3N)
}