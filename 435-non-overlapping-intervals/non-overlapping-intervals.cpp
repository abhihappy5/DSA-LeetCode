class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& v) {
        int n = v.size();
        sort(v.begin(), v.end(), [](const vector<int>& a, const vector<int>& b) {
            if (a[1] != b[1]) return a[1] < b[1];
            return a[0] > b[0];
        });

        int end = v[0][1], ans = 0;
        for(int i = 1; i < n; i++){
            if(v[i][0] < end) ans++;
            else end = v[i][1];
        }

        return ans;
    }
};