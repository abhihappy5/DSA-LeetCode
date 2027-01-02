class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int sz = tasks.size();
        vector<int> cnt(26, 0);
        for(char ch : tasks) cnt[ch - 'A']++;

        int mx = *max_element(cnt.begin(), cnt.end());
        int time = (mx - 1) * (n + 1);
        for(int &x : cnt){
            if(mx == x) time++;
        }

        return max(time, sz);

    }
};