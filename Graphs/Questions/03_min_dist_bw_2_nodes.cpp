// Codechef graph traversals -- q3 -- Finding the minimum distance between 2 nodes
// This question is solved using binary tree(finding the level) using level array concept

#include <bits/stdc++.h>
using namespace std;

int main() {
	
	int N, M;
	cin >> N >> M;
	
	vector <vector <int>> adj(N + 1);
	
	for(int i = 0; i < M; i++){
	    int u, v;
	    cin >> u >> v;
	    
	    adj[u].push_back(v);
	    adj[v].push_back(u);
	}
	
	int x, y;
	cin >> x >> y;
	
	vector <int> level(N + 1, 0);
	queue <int> q;
	
	level[x] = 1;
	q.push(x);
	
	while(!q.empty()){
	    int node = q.front();
	    q.pop();
	    
	    for(auto it: adj[node]){
	        if(level[it] == 0){
	            level[it] = level[node] + 1;
	            q.push(it);
	        }
	    }
	}
	
	cout << level[y] - 1 << endl;

}
