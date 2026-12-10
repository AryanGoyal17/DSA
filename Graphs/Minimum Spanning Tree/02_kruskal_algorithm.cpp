// Kruskal's Algorithm [qtype1 + qtype2]

#include <bits/stdc++.h>
using namespace std;

// Disjoint Set

class DisjointSet {
    vector <int> rank, parent;

    public:
        DisjointSet(int n){
            rank.resize(n + 1, 0);
            parent.resize(n + 1);

            for(int i = 0; i <= n; i++){
                parent[i] = i;
            }
        }

        int findUltimateParent(int node){
            if(node == parent[node]){
                return node;
            }

            return parent[node] = findUltimateParent(parent[node]); //Path Compression applied here
        }

        void UnionByRank(int u, int v){
            int ulp_u = findUltimateParent(u);
            int ulp_v = findUltimateParent(v);

            if(ulp_u == ulp_v){
                return;
            }

            if(rank[ulp_u] < rank[ulp_v]){
                parent[ulp_u] = ulp_v;
            }
            else if(rank[ulp_v] < rank[ulp_u]){
                parent[ulp_v] = parent[ulp_u];
            }
            else{
                parent[ulp_v] = ulp_u;
                rank[ulp_u]++;
            }
        }
};

// qtype1 -- find minimum sum wt only

class Solution1 {
  public:
    int kruskalsMST(int V, vector<vector<int>> &edges) {
        
        vector <pair<int, pair<int, int>>> edge_list;
        
        for(auto &e : edges){
            edge_list.push_back({e[2], {e[0], e[1]}});
        }
        
        sort(edge_list.begin(), edge_list.end());
        
        DisjointSet ds(V);
        int sum = 0;
        
        for(auto it: edge_list){
            
            int wt = it.first;
            int u = it.second.first;
            int v = it.second.second;
            
            if(ds.findUltimateParent(u) != ds.findUltimateParent(v)){
                sum += wt;
                ds.UnionByRank(u, v);
            }
            
        }
        
        return sum;
    }
};

// qtype2 -- find MST + minimum sum wt

class Solution2 {
  public:
    int kruskalsMST(int V, vector<vector<int>> &edges) {
        
        vector <pair<int, pair<int, int>>> edge_list;
        
        for(auto &e : edges){
            edge_list.push_back({e[2], {e[0], e[1]}});
        }
        
        sort(edge_list.begin(), edge_list.end());
        
        DisjointSet ds(V);
        int sum = 0;
        vector <pair<int, int>> MST;
        
        for(auto it: edge_list){
            
            int wt = it.first;
            int u = it.second.first;
            int v = it.second.second;
            
            if(ds.findUltimateParent(u) != ds.findUltimateParent(v)){
                sum += wt;
                ds.UnionByRank(u, v);
                MST.push_back({u, v});
            }
            
        }
        
        return sum;
    }
};


int main(){

    // For qtype1 -->
    // Time complexity = O(E + ElogE + E*4α*2)  -->  O(ElogE)
    // Space complexity = O(2V + E)           -->  O(V + E)

    // For qtype2 -->
    // Time complexity = O(E + ElogE + E*4α*2)  -->  O(ElogE)
    // Space complexity = O(3V + E)           -->  O(V + E)

    return 0;
}