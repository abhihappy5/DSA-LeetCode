typedef long long ll;
class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        for(int i = 0; i < n; i++){
            ll sum = 0;
            set<ll> s;
            for(int j = i; j < n; j++){
                sum += nums[j];
                s.insert(nums[j]);
                int len = (j - i + 1);
                if(len > ans && sum % len == 0){
                    if(s.find(sum / len) == s.end()) ans = len;
                }
            }
        }

        return ans;
    }
};