class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> v(n+1, 0), l(n);
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                v[max(0, i - lights[i])]++;
                v[min(n, i + lights[i] + 1)]--;
            }
        }

        l[0] = v[0];
        for(int i = 1; i < n; i++) l[i] = l[i-1] + v[i];

        int ans = 0;
        for(int i = 0; i < n; i++){
            if(l[i] == 0) ans++, i += 2;
        }

        return ans;
    }
};