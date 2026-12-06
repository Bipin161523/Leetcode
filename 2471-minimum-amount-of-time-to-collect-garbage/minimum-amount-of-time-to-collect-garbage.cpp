class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
        int ans = 0;
        int gidx = -1;
        int pidx = -1;
        int midx = -1;
        for(int i = 0;i<garbage.size();i++){
            string str = garbage[i];
            for(int j=0;j<str.size();j++){
                if(str[j] == 'M'){
                    midx = i;
                }
                if(str[j] == 'P'){
                    pidx = i;
                }
                if(str[j] == 'G'){
                    gidx = i;
                }
            }
        }
        if(gidx != -1){
            for(int i = 0;i<=gidx;i++){
                string str = garbage[i];
                if(i != 0)ans += travel[i-1];
                for(int j = 0;j<str.size();j++){
                    if(str[j] == 'G'){
                        ans++;
                    }
                }
            }
        }
        if(pidx != -1){
            for(int i = 0;i<=pidx;i++){
                string str = garbage[i];
                if(i != 0)ans += travel[i-1];
                for(int j = 0;j<str.size();j++){
                    if(str[j] == 'P'){
                        ans++;
                    }
                }
            }
        }
        if(midx != -1){
            for(int i = 0;i<=midx;i++){
                string str = garbage[i];
                if(i != 0)ans += travel[i-1];
                for(int j = 0;j<str.size();j++){
                    if(str[j] == 'M'){
                        ans++;
                    }
                }
            }
        }
        return ans;
    }
};