// Rotten Oranges

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector <vector <int>> level(m, vector <int>(n, 0));
        queue <pair<int, int>> q;
        int ans = 0;

        int cntFresh = 0;
        
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 2){
                    q.push({i, j});
                }
                else if(grid[i][j] == 1){
                    cntFresh++;
                }
            }
        }



        int del_row[] = {-1, 0, 1, 0};
        int del_col[] = {0, 1, 0, -1};
        int cnt = 0;

        while(!q.empty()){
            int row_i = q.front().first;
            int col_i = q.front().second;
            q.pop();

            for(int k = 0; k < 4; k++){
                int index_r = row_i + del_row[k];
                int index_c = col_i + del_col[k];

                if(index_r >= 0 && index_r < m && index_c >= 0 && index_c < n && grid[index_r][index_c] == 1 && !level[index_r][index_c]){
                    q.push({index_r, index_c});
                    level[index_r][index_c] = level[row_i][col_i] + 1;
                    ans = level[index_r][index_c];
                    grid[index_r][index_c] = 2;
                    cnt++;
                }
            }
        }

        if(cnt != cntFresh){ // Optimization [reduction of tc = O(mn) done here!!]
            return -1;
        }

        return ans;
    }
};

int main(){

    // Time complexity = O(6*mn) [O(mn) reduced by optimization]
    // Space complexity = O(2mn)

    return 0;
}