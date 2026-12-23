class Solution {
public:
    int f(vector<int> &dp, int ind, vector<int> &nums) {
        if(ind < 0) return 0;
        if(dp[ind] != -1) return dp[ind];
        int pick = nums[ind] + f(dp, ind - 2, nums);
        int npick = f(dp, ind - 1, nums);
        return dp[ind] = max(pick, npick);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return f(dp, n - 1, nums); 
    }
};