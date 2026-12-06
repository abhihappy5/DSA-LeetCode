class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size(), sum = 0;
        int l = 0, len = INT_MAX;
        for(int r = 0; r < n; r++){
            sum += nums[r];
            while(sum >= target){
                if(r - l + 1 < len) len = r - l + 1;
                sum -= nums[l], l++;
            }
        }

        return (len == INT_MAX) ? 0 : len;
    }
};