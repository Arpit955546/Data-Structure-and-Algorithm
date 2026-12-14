class Solution {
public:
    int solve(vector<vector<int>> dp) {
        int m = dp.size();
        int n = dp[0].size();
        int ans = 0;

        for(int i = m - 2; i >= 0; i--) {
            for(int j = 1; j < n - 1; j++) {

                if(dp[i][j] == 1) {

                    dp[i][j] = 1 + min({
                        dp[i+1][j-1],
                        dp[i+1][j],
                        dp[i+1][j+1]
                    });

                    ans += dp[i][j] - 1;
                }
            }
        }

        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {

        int normal = solve(grid);

        reverse(grid.begin(), grid.end());

        int inverse = solve(grid);

        return normal + inverse;
    }
};