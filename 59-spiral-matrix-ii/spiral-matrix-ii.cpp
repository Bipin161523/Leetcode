class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>ans(n,vector<int>(n));
        int t = 0;
        int l = 0;
        int r = n-1;
        int b = n-1;
        int dir = 0;
        int c = 1;
        while(t<=b && l<=r){
            if(dir==0){
                for(int i=l;i<=r;i++){
                    ans[t][i] = c++;
                }
                t++;
            }
            else if(dir==1){
                for(int i=t;i<=b;i++){
                    ans[i][r] = c++;
                }
                r--;
            }
            else if(dir==2){
                for(int i=r;i>=l;i--){
                    ans[b][i] = c++;
                }
                b--;
            }
            else{
                for(int i=b;i>=t;i--){
                    ans[i][l] = c++;
                }
                l++;
            }
            dir = (dir+1)%4;
        }
        return ans;
    }
};