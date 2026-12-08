typedef long long ll;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        ll left = 0, best = LLONG_MAX;
        ll total = accumulate(nums.begin(), nums.end(), 0LL);
        for(int i = 0; i < n; i++){
            left += nums[i];
            ll diff = abs(left / (i + 1) - (total - left) / max(n - i - 1, 1)); 
            if(diff < best) best = diff, ans = i;
        }
        return ans;
    }
};