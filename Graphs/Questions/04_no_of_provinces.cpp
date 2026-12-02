// Leetcode -- medium -- no of provinces [count the no of connected components]

// M1 -- By converting adjacency matrix to adjacency list

// class Solution {

// private:

//     void dfs(vector <int> &visited, vector <vector<int>> &adj, int node){
//         visited[node] = 1;
//         for(auto it: adj[node]){
//             if(!visited[it]){
//                dfs(visited, adj, it);
//             }
//         }
//     }
// public:
//     int findCircleNum(vector<vector<int>>& isConnected) {
//         // Converting given adjacency matrix to adjacency list

//         int num_nodes = isConnected.size();
//         vector <vector<int>> adj(num_nodes);

//         for(int i = 0; i < num_nodes; i++){
//             for(int j = 0; j < num_nodes; j++){
//                 if(isConnected[i][j] == 1 && (i != j)){
//                     adj[i].push_back(j);
//                     adj[j].push_back(i);
//                 }
//             }
//         }

//         vector <int> visited(num_nodes, 0);
//         int num_provinces = 0;

//         for(int i = 0; i < num_nodes; i++){
//             if(!visited[i]){
//                 num_provinces++;
//                 dfs(visited, adj, i);
//             }
//         }

//         return num_provinces;
        
//     }
// };

// M2 -- Without converting adjacency matrix to List (optimal)

// class Solution {

// private:

//     void dfs(vector <int> &visited, vector <vector<int>> &isConnected, int node){
//         visited[node] = 1;
//         for(int j = 0; j < isConnected.size(); j++){
//             if(isConnected[node][j] == 1 && (!visited[j])){
//                dfs(visited, isConnected, j);
//             }
//         }
//     }
// public:
//     int findCircleNum(vector<vector<int>>& isConnected) {

//         int num_nodes = isConnected.size();

//         vector <int> visited(num_nodes, 0);
//         int num_provinces = 0;

//         for(int i = 0; i < num_nodes; i++){
//             if(!visited[i]){
//                 num_provinces++;
//                 dfs(visited, isConnected, i);
//             }
//         }

//         return num_provinces;
        
//     }
// };

#include <bits/stdc++.h>
using namespace std;

int main(){
    // Time complexity -- O(N) + O(N + 2E) {dfs calls + loop over visited array}
    // Space complexity -- O(N) + O(N) {recursion call stack + visited array}
}