
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;

        for(int i = 0; i < n; i++){
            sum += nums[i];
        }

        long long currSum = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++){
            currSum += nums[i];

            long long rSum = sum - currSum;

            long long avg;

            if(i != n-1){
                avg = abs((currSum/(i+1)) - (rSum/(n-i-1)));
            }
            else{
                avg = currSum/(i+1);
            }

            if(avg < minDiff){
                minDiff = avg;
                ans = i;
            }
        }

        return ans;
    }
};
