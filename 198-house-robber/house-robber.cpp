class Solution {
public:
    int rob(vector<int>& nums) {
        int prev1 = nums[0];
        int prev2 = 0;
        int curr = 0;
        for(int i = 1; i < nums.size(); i++) {
            int take = nums[i];
            if(i > 1) take += prev2;
            int ntake = prev1;
            curr = max(take, ntake);

            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};