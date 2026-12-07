class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int>update(nums.size());
        while(k>0){
            for(int i=0;i<nums.size();i++){
                update[i] = nums[i];
                if(i > 0 && nums[i] > nums[i-1]){
                    update[i]++;
                }
                if(i < nums.size()-1 && nums[i] <= nums[i+1]){
                    update[i]--;
                }
            }
            for(int i = 0;i<nums.size();i++){
                nums[i] = update[i];
            }
            k--;
        }
        return nums;
    }
};