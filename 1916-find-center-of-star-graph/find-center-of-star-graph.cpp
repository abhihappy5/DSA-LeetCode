class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> deg(n + 2, 0);
        for(auto &e : edges) deg[e[0]]++, deg[e[1]]++;

        return max_element(deg.begin(), deg.end()) - deg.begin();
    }
};