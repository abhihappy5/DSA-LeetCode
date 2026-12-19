class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        // int n = words.size();
        // vector<string> pref(n);
        // pref[0] = words[0];
        // for(int i = 1; i < n; i++) pref[i] = pref[i-1] + words[i];
        // for(auto st : pref){
        //     if(st == s) return true;
        // }
        // return false;

        int i = 0, n = s.size();
        for(auto w : words){
            int len = w.size();
            if(i + len > n) return false;
            if(s.substr(i, len) == w) i += len;
            else return false;
            if(i == n) return true;
        }
        return false;
    }
};