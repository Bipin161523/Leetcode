class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<int>r1(m);
        vector<int>c1(n);
        vector<vector<int>>result(m,vector<int>(n));
        for(int i = 0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 1){
                    r1[i]++;
                }
            }
        }
        for(int i = 0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[j][i] == 1){
                    c1[i]++;
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                result[i][j] = r1[i] + c1[j] - (m-r1[i]) - (n-c1[j]);
            }
        }
        return result;
    }
};