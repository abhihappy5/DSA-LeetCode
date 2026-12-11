class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();
        int i = 0, j = 0;
        for(auto c : t){
            if(s[i] == c) i++;
            i = max(i, j + 1);
            if(s[j] == c) j++;
            if(i == m || j == m) return true;
        }
        return false;
    }
};