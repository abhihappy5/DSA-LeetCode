class Solution {
public:
    int secondHighest(string s) {
        vector<int> d(10, 0);
        for(char c : s){
            if(isdigit(c)) d[c - '0']++;
        }

        int ans = -1, cnt = 0;
        for(int i = 9; i >= 0; i--){
            if(d[i]) cnt++;
            if(cnt == 2){
                ans = i;
                break;
            }
        }
        return ans;
    }
};