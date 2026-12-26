class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> v(101, 0);
        for(int b : bulbs) v[b]++;
        vector<int> res;
        for(int i = 0; i < 101; i++){
            if(v[i] & 1) res.push_back(i);
        }
        return res;
    }
};