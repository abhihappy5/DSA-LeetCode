class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        int st = 0, len = 1;
        for(int m = 0; m < n; m++){
            // odd length
            int l = m, r = m;
            while(l >= 0 && r < n && s[l] == s[r]){
                int curr = r - l + 1;
                if(curr > len) len = curr, st = l;
                l--, r++;
            }
            
            // even length
            l = m, r = m + 1;
            while(l >= 0 && r < n && s[l] == s[r]){
                int curr = r - l + 1;
                if(curr > len) len = curr, st = l;
                l--, r++;
            }
        }
        
        return s.substr(st, len);
    }
};