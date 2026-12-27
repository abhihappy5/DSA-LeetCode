class Solution {
public:
    int maxProduct(vector<int>& nums) {
        // int n = nums.size(), ans = INT_MIN;
        // for(int i = 0; i < n; i++){
        //     int p = 1;
        //     for(int j = i; j < n; j++){
        //         p *= nums[j];
        //         ans = max(ans, p);
        //     }
        // }
        // return ans;


        int n = nums.size();
        int currMx = nums[0], currMn = nums[0], ans = nums[0];
        for(int i = 1; i < n; i++){
            int curr = nums[i];
            int prevMx = currMx, prevMn = currMn;

            currMx = max({curr, prevMx * curr, prevMn * curr});
            currMn = min({curr, prevMx * curr, prevMn * curr});
            ans = max(ans, currMx);
        }

        return ans;
    }
};