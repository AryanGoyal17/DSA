// DFS Traversal of a graph

#include <bits/stdc++.h>
using namespace std;

class Solution {
    
  private:
  
    void dfs_trav(vector <int>& visited, vector <int>& dfs_arr, vector<vector<int>>& adj, int node){
        visited[node] = 1;
        dfs_arr.push_back(node);
        
        for(auto it: adj[node]){
            if(!visited[it]){
                dfs_trav(visited, dfs_arr, adj, it);
            }
        }
    }
    
    
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        int V = adj.size();
        vector <int> visited(V, 0);
        vector <int> dfs_arr;
        
        dfs_trav(visited, dfs_arr, adj, 0);
        
        return dfs_arr;
    }
};

int main(){
    // Time complexity - O(N) + O(2E)
    // Space comeplexity - O(3N), [N = visited, N = dfs, N = stack space(recursion)]
}