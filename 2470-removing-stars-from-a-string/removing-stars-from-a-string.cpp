class Solution {
public:
    string removeStars(string s) {
        string ans = "";
        for(char ch : s){
            if(ch != '*'){
                ans += ch;
            }else{
                ans.pop_back();
            }
        }
        return ans;
    }
};