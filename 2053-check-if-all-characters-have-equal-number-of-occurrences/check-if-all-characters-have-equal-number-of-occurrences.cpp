
class Solution {
public:
    bool areOccurrencesEqual(string s) {
        vector<int> v(26, 0);

        for(int i = 0; i < s.size(); i++) {
            v[s[i] - 'a']++;
        }

        int freq = 0;

        for(int i = 0; i < 26; i++) {
            if(v[i] != 0) {
                if(freq == 0) {
                    freq = v[i];
                }
                else if(v[i] != freq) {
                    return false;
                }
            }
        }

        return true;
    }
};
