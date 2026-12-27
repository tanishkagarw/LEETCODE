class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& a) {
        int m = a.size();
        for(int i = 1; i < m; i++) {
            for(int j = 0; j < m; j++) {
                if(j == 0) {
                    a[i][j] += min(a[i-1][j], a[i-1][j+1]);
                }
                else if(j == m-1) {
                    a[i][j] += min(a[i-1][j], a[i-1][j-1]);
                }
                else {
                    a[i][j] += min({a[i-1][j], a[i-1][j-1], a[i-1][j+1]});
                }
            }
        }

        int ans = INT_MAX;
        for(int i = 0; i < m; i++) ans = min(ans, a[m-1][i]);
        return ans;
    }
};