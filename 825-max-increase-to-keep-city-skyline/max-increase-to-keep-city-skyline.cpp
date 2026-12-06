class Solution {
public:
    int maxIncreaseKeepingSkyline(vector<vector<int>>& grid) {
        int ans = 0;
        int m = grid.size();
        int n = grid[0].size();
        vector<int>row(m);
        vector<int>col(n);
        for(int i = 0;i<m;i++){
            int mx = -1;
            for(int j=0;j<n;j++){
                if(grid[i][j]>mx){
                    mx = grid[i][j];
                }
            }
            row[i] = mx;
        }
        for(int i = 0;i<n;i++){
            int mx = -1;
            for(int j=0;j<n;j++){
                if(grid[j][i]>mx){
                    mx = grid[j][i];
                }
            }
            col[i] = mx;
        }
        for(int i =0;i<n;i++){
            for(int j=0;j<m;j++){
                int d = min(row[i],col[j]);
                if(d>grid[i][j]){
                    ans += d-grid[i][j];
                }
            }
        }
        return ans;
    }
};