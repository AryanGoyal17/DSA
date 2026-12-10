// Prim Algorithm -- qtype1 + qtype2

#include <bits/stdc++.h>
using namespace std;


// qtype-1 => If we have to find only the minimum sum of weights --->

// Code ---

class Solution1 {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        
        priority_queue <pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        int sum = 0;
        int V = adj.size();
        
        vector <int> vis(V, 0);
        pq.push({0,0});
        
        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            
            int node = it.second;
            int wt = it.first;
            
            if(vis[node] == 1){
                continue;
            }
            
            vis[node] = 1;
            sum += wt;
            
            for(auto it: adj[node]){
                int adjNode = it[0];
                int adjWt = it[1];
                if(!vis[adjNode]){
                    pq.push({adjWt, adjNode});
                }
            }
        }
        
        return sum;
    }
};

// qtype2 -- Find both the minimum wt sum + MST edges

// Code --

class Solution2 {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        
        priority_queue <pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
        int sum = 0;
        int V = adj.size();
        
        vector <int> vis(V, 0);
        vector <pair<int, int>> MST;

        pq.push({0, {0,-1}});
        
        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();
            
            int node = it.second.first;
            int wt = it.first;
            int parent = it.second.second;
            
            if(vis[node] == 1){
                continue;
            }
            
            vis[node] = 1;
            sum += wt;

            if(parent != -1){
                MST.push_back({node, parent});
            }
            
            for(auto it: adj[node]){
                int adjNode = it[0];
                int adjWt = it[1];
                if(!vis[adjNode]){
                    pq.push({adjWt, {adjNode, node}});
                }
            }
        }
        
        return sum;
    }
};

int main(){

    // For qtype1 -->
    // Time complexity = O(2*ElogE) --> ElogE
    // Space complexity = O(V + E) --> V + E

    // For qtype2 -->
    // Time complexity = O(2*ElogE) --> ElogE
    // Space complexity = O(2V + E) --> V + E

    return 0;
}

