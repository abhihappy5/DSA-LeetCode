class Solution {
public:
    int solve(int idx, vector<int>& nums, vector<int>& dp){
        if(idx < 0) return 0;
        if(idx == 0) return nums[0];
        if(dp[idx] != -1) return dp[idx];

        int take = nums[idx] + solve(idx - 2, nums, dp);
        int skip = solve(idx - 1, nums, dp);
        dp[idx] = max(take, skip);
        return dp[idx];
    }

    int solveTab(vector<int>& nums){
        int n = nums.size();
        vector<int> dp(n, 0);
        dp[0] = nums[0];
        if(n == 1) return dp[0];
        dp[1] = max(nums[0], nums[1]);
        for(int i = 2; i < n; i++){
            int take = nums[i] + dp[i-2];
            int skip = dp[i-1];
            dp[i] = max(take, skip);
        }

        return dp[n-1];
    }

    int rob(vector<int>& nums) {
        // int n = nums.size();
        // vector<int> dp(n, -1);
        // return solve(n - 1, nums, dp);

        return solveTab(nums);
    }
};