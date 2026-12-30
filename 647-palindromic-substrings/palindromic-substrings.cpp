class Solution {
public:
    int countSubstrings(string s) {
        int n = s.length(), ans = 0;
        for(int m = 0; m < n; m++){
            // odd length
            int l = m, r = m;
            while(l >= 0 && r < n && s[l] == s[r]) ans++, l--, r++;
            
            // even length
            l = m, r = m + 1;
            while(l >= 0 && r < n && s[l] == s[r]) ans++, l--, r++;
        }

        return ans;
    }
};