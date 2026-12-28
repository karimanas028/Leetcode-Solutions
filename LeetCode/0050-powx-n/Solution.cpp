class Solution {
public:
    double myPow(double x, int n) {
        long long p=n;
        bool negative =(p<0);
        if (p<0) p=-p;
        double ans=1;
        while(p>0){
            if(p%2==1) ans *= x;
            x *= x;
            p = p/2;
        }
        return negative ? 1/ans : ans;            
    }
};