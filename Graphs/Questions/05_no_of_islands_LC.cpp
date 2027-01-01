// No of islands --> Leetcode [4-dim] {diagonal movement not allowed}

#include <bits/stdc++.h>
using namespace std;

class Solution {
    
  private:
  
    void bfs(vector <vector<int>> &visited, vector <vector<char>> &grid, int i, int j){
        
        int n = grid.size();
        int m = grid[0].size();
        
        
        queue <pair<int, int>> q;
        visited[i][j] = 1;
        q.push({i, j});
        
        while(!q.empty()){
            int row_i = q.front().first;
            int col_i = q.front().second;
            q.pop();
            
            for(int del_row = -1; del_row <= 1; del_row++){
                for(int del_col = -1; del_col <= 1; del_col++){
                    int index_n_row = row_i + del_row;
                    int index_n_col = col_i + del_col;
                    
                    // Manhattan condition used
                    if(abs(del_row) + abs(del_col) == 1 && index_n_row >= 0 && index_n_row < n && index_n_col >= 0 && index_n_col < m && grid[index_n_row][index_n_col] == '1' && (!visited[index_n_row][index_n_col])){
                        visited[index_n_row][index_n_col] = 1;
                        q.push({index_n_row, index_n_col});
                    }
                }
            }
        }
        
        
    }
  public:
    int numIslands(vector<vector<char>>& grid) {
        
        int n = grid.size();
        int m = grid[0].size();
        
        vector <vector<int>> visited(n, vector<int>(m, 0));
        
        int cnt = 0;
        
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!visited[i][j] && grid[i][j] == '1'){
                    cnt++;
                    bfs(visited, grid, i, j);
                }
            }
        }
        
        return cnt;
    }
};

int main(){

    // Time complexity = O(n*m) + O(9*n*m)
    // Space complexity = O(n*m) + O(n*m)

    return 0;
}