class Solution {
public:
    int rev (int x){
        int t = 0;
        while(x>0){
            int r = x%10;
            t  = 10*t+r;
            x/=10;
        }
        return t;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s={nums.begin(),nums.end()};
        for(auto x : s){
            int t = rev(x);
            if(s.find(t) == s.end()){
                return x;
            }
        }
        return -1;
    }
};