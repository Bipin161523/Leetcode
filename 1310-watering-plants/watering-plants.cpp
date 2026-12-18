class Solution {
public:
    int wateringPlants(vector<int>& plants, int c) {
        int k = c;
        int ans = 0;

        for(int i = 0; i < plants.size(); i++) {

            if(c < plants[i]) {
                ans += 2 * i;
                c = k;
            }

            c -= plants[i];
            ans++;
        }

        return ans;
    }
};