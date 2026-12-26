class Solution {
public:
    vector<int> minOperations(string s) {
        int n = s.size();
        vector<int> res(n);
        for(int i = 0; i < n; i++){
            int cost = 0;
            for(int j = 0; j < n; j++){
                if(s[j] == '1') cost += abs(i - j);
            }
            res[i] = cost;
        }
        return res;
    }
};