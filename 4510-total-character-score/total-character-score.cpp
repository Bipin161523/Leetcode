class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        for(int i=0;i<chars.size();i++){
            mp[chars[i]] = limits[i];
        }
        int count =0;
        for(char ch : word){
            if(mp[ch]>0){
                count++;
                mp[ch]--;
            }
        }
        return count;
    }
};