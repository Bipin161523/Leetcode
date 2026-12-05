class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(st.size() == 0){
                st.push(s[i]);
                continue;
            }
            char next = ((st.top()- 'a'+1)%26+'a');
            char prev = ((st.top()-'a'+25)%26+'a');
            if((s[i] == next) ||(s[i]==prev)){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string ans = "";
        while(st.size()>0){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};