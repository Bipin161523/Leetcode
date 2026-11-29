class Solution {
public:
    string compressedString(string word) {
        string ans = "";
        int count = 1;
        char curr = word[0];
        int i = 1;
        while(i < word.size()){
            if((word[i] == curr) && (count < 9)){
                count++;
                i++;
            }
            else{
                ans += to_string(count);
                ans += curr;
                count = 0;
                curr  = word[i];
            }
        }
        ans += to_string(count);
        ans += curr;
        return ans;
    }
};