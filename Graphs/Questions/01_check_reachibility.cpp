// Codechef graph traversals - question(1) -> Check Reachibility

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
	}
	
	vector <int> visited(N + 1, 0);
	queue <int> q1;
	q1.push(1);
	visited[1] = 1;
	vector <int> reaching;
	
	while(!q1.empty()){
	    int node = q1.front();
	    q1.pop();
	    reaching.push_back(node);
	    
	    for(auto it: adj[node]){
	        if(!visited[it]){
	            visited[it] = 1;
	            q1.push(it);
	        }
	    }
	}
	
	sort(reaching.begin(), reaching.end());
	
	for(auto it: reaching){
	    cout << it << " ";
	}
	
	return 0;
}
