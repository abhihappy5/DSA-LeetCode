class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int sum = 0, ans = 0, n = nums.size();
        unordered_map<int, int> m;

        for(int i = 0; i < n; i++){
            sum += nums[i] == 1 ? 1 : -1;
            if(sum == 0) ans = i + 1;
            else if(m.find(sum) != m.end()) ans = max(ans, i - m[sum]);
            else m[sum] = i;
        }

        return ans;
    }
};