// Codechef graph traversals -- q2 -- Chef Shortest Route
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
	
	vector <int> level(N + 1, -1);
	queue <int> q;
	
	level[1] = 1;
	q.push(1);
	
	while(!q.empty()){
	    int node = q.front();
	    q.pop();
	    
	    for(auto it: adj[node]){
	        if(level[it] == -1){
	            level[it] = level[node] + 1;
	            q.push(it);
	        }
	    }
	}
	
	cout << level[N] << endl;
	

}
