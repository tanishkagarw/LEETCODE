class Solution {
public:
    int f(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size();
        while(left < right) {
            int mid = left + (right - left)/2;
            if(nums[mid] < target) {
                left = mid+1;
            }
            else {
                right = mid;
            }
        }
        return left;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int a = f(nums, target);
        int b = f(nums, target + 1);
        if(a < b) {
            return {a, b-1};
        }
        else return {-1,-1};
    }
};
