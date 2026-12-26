class Solution {
public:
    int getSum(int a, int b) {
        while(b){
            int x = (a & b) << 1;
            a ^= b;
            b = x;
        }
        return a;
    }
};