class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        // int n = nums.size();
        // long long ans = 0;
        // for(int i = 0; i < n; i++){
        //     int mn = INT_MAX, mx = INT_MIN;
        //     for(int j = i; j < n; j++){
        //         mn = min(mn, nums[j]), mx = max(mx, nums[j]);
        //         ans += (mn / mx);
        //     }
        // }
        // return ans;

        long long ans = 0, x = 0;
        for (int i = 0; i < nums.size(); i++) {
            if(i > 0 && nums[i] == nums[i - 1]) x++;
            else x = 1;
            ans += x;  
        }
        return ans;
    }
};