class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int ans = 0;

        for(int num : nums){
            vector<int> v(10, 0);
            while(num){
                v[num % 10]++;
                num /= 10;
            }
            for(int i = 0; i < 10; i++){
                if(v[i] > 1) ans += (i * v[i]);
            }
        }

        return ans;
    }
};