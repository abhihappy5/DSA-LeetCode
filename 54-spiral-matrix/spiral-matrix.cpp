class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& m) {
        int r = m.size(), c = m[0].size();
        int top = 0, left = 0, down = r - 1, right = c - 1;

        vector<int> ans;
        while(top <= down && left <= right){
            for(int j = left; j <= right; j++) ans.push_back(m[top][j]);
            top++;
            for(int i = top; i <= down; ++i) ans.push_back(m[i][right]);
            right--;
            if(top <= down){
                for(int j = right; j >= left; --j) ans.push_back(m[down][j]);
                down--;
            }
            if(left <= right){
                for(int i = down; i >= top; --i) ans.push_back(m[i][left]);
                left++;
            }
        }
        return ans;
    }
};