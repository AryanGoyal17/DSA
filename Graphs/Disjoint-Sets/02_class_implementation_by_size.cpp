// This is the class Implementation of Disjoint Set [Union done by size]

# include <bits/stdc++.h>
using namespace std;

class DisjointSet {
    vector <int> size, parent;

    public:
        DisjointSet(int n){
            size.resize(n + 1);
            parent.resize(n + 1);

            for(int i = 0; i <= n; i++){
                parent[i] = i;
                size[i] = 1;
            }
        }

        int findUltimateParent(int node){
            if(node == parent[node]){
                return node;
            }

            return parent[node] = findUltimateParent(parent[node]); //Path Compression applied here
        }

        void UnionBySize(int u, int v){
            int ulp_u = findUltimateParent(u);
            int ulp_v = findUltimateParent(v);

            if(ulp_u == ulp_v){
                return;
            }

            if(size[ulp_u] < size[ulp_v]){
                parent[ulp_u] = ulp_v;
                size[ulp_v] += size[ulp_u];
            }
            else{
                parent[ulp_v] = parent[ulp_u];
                size[ulp_u] += size[ulp_v];
            }
        }
};

int main(){

    DisjointSet ds(7);

    ds.UnionBySize(1,2);
    ds.UnionBySize(2,3);
    ds.UnionBySize(4,5);
    ds.UnionBySize(6,7);
    ds.UnionBySize(5,6);

    if(ds.findUltimateParent(3) == ds.findUltimateParent(7)){
        cout << "Same\n";
    }
    else{
        cout << "Not Same\n";
    }

    ds.UnionBySize(3,7);

    if(ds.findUltimateParent(3) == ds.findUltimateParent(7)){
        cout << "Same\n";
    }
    else{
        cout << "Not Same\n";
    }

    return 0;

}