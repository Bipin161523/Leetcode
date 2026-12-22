class Solution {
public:
    int minDeletion(string s, int k) {
        int count = 0;
        vector<int>v(26,0);
        for(char ch : s){
            v[ch-'a']++;
        }
        vector<int>v1;
        for(int i = 0;i<v.size();i++){
            if(v[i] > 0){
                v1.push_back(v[i]);
            }
        }
        sort(v1.begin(),v1.end());
        int n = v1.size();
        if(n-k <= 0)return 0;
        for(int i=0;i<n-k;i++){
            count+=v1[i];
        }
        return count;
    }
};