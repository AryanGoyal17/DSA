// Flood fill algorithm

#include <bits/stdc++.h>
using namespace std;

class Solution { // We can also make a copy of image so that original data remains unmodified
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n = image[0].size();

        vector <vector<int>> visited(m, vector <int>(n, 0));
        queue <pair<int, int>> q;

        int original_clr = image[sr][sc];

        q.push({sr, sc});
        visited[sr][sc] = 1;

        while(!q.empty()){
            int row_i = q.front().first;
            int col_i = q.front().second;
            q.pop();
            image[row_i][col_i] = color;

            for(int del_row = -1; del_row <= 1; del_row++){
                for(int del_col = -1; del_col <= 1; del_col++){
                    int index_r = row_i + del_row;
                    int index_c = col_i + del_col;

                    if(abs(del_row) + abs(del_col) == 1 && index_r >= 0 && index_c >= 0 && index_r < m && index_c < n && image[index_r][index_c] == original_clr && (!visited[index_r][index_c])){
                        q.push({index_r, index_c});
                        visited[index_r][index_c] = 1;
                    }
                }
            }
        }

        return image;
    }
};

int main(){

    //Time complexity -- O(m*n + 9*m*n)
    //Space complexity -- O(2*m*n)

    return 0;
}