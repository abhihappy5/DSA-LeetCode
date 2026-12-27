class Solution {
public:
    vector<int> grayCode(int n) {
        vector<int> ans;
        for(int i = 0; i < (1 << n); i++) {
            int gi = i ^ (i >> 1);
            ans.push_back(gi);
        }
        return ans;
    }
};