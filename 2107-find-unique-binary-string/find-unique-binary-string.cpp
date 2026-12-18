class Solution {
public:
    int convert(string str) {
        int ans = 0;
        int p = 1;
        for(int i = str.size()-1; i >= 0; i--) {
            if(str[i] == '1') {
                ans += p;
            }
            p *= 2;
        }
        return ans;
    }

    string findDifferentBinaryString(vector<string>& nums) {
        unordered_map<int,string> mp;
        for(int i = 0; i < nums.size(); i++) {
            int n = convert(nums[i]);
            mp[n] = nums[i];
        }

        int n = nums[0].size();
        int res = 0;

        for(int i = 0; i < pow(2,n); i++) {
            if(mp.find(i) == mp.end()) {
                res = i;
                break;
            }
        }
        string ans = "";
        while(res) {
            ans += to_string(res % 2);
            res /= 2;
        }
        reverse(ans.begin(), ans.end());
        while(ans.size() < n) {
            ans = "0" + ans;
        }
        return ans;
    }
};