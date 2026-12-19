class Solution {
public:
    void f(int i,int n, vector<int> ds, vector<int> &nums, vector<vector<int>> &ans){
        ans.push_back(ds);

        for(int x = i; x < n; x++) {
            ds.push_back(nums[x]);
            f(x+1, n, ds, nums, ans);
            ds.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ds;
        vector<vector<int>> ans;
        f(0, nums.size(), ds, nums, ans);
        return ans;
    }
};