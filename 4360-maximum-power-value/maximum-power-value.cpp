const int mod = 1e9 + 7;
typedef long long ll;
typedef long double ld;

class Solution {
public:
    ll power(ll x, ll y){
        ll res = 1;
        x %= mod;
        while(y > 0){
            if(y & 1) res = (res * x) % mod;
            x = (x * x) % mod;
            y >>= 1;
        }
        return res;
    }

    int maximumPowerValue(int n) {
        int a = 1;
        long double prev = 0.0L;
        for(int x = 1; x < n; x++){
            int y = n - x;
            ld curr = (ld)y * log((ld)x);
            if(curr > prev) prev = curr, a = x;
        }

        return power(a, n - a);
    }
};