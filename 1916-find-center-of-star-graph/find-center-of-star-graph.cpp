class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // int n = edges.size();
        // vector<int> deg(n + 2, 0);
        // for(auto &e : edges) deg[e[0]]++, deg[e[1]]++;

        // return max_element(deg.begin(), deg.end()) - deg.begin();

        int x1 = edges[0][0], y1 = edges[0][1];
        int x2 = edges[1][0], y2 = edges[1][1];

        if(x1 == x2 || x1 == y2) return x1;
        return y1;
    }
};