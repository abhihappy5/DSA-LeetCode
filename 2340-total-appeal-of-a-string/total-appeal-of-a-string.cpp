class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);
        int n = s.size();
        long long ans = 0;
        for(int i = 0; i < n; i++){
            int prev = last[s[i] - 'a'];
            last[s[i] - 'a'] = i;
            long long st = i - prev;
            long long end = n - i;
            ans += st * end;
        }
        return ans;
    }
};