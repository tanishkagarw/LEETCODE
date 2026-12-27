class Solution {
public:
    int minimumTotal(vector<vector<int>>& t) {
        int n = t.size();
        for(int i = 1; i < n; i++) {
            for(int j = 0; j < i + 1; j++) {
                if(j == 0) t[i][j] += t[i-1][0];
                else if(j == i) t[i][j] += t[i-1][j-1];
                else t[i][j] += min(t[i-1][j-1], t[i-1][j]);
            }
        }
    int ans = INT_MAX;
    for(int i = 0; i < n; i++) {
        ans = min(ans, t[n - 1][i]);
    }
    return ans;
    }
};