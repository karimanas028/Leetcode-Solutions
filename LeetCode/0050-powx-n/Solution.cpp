class Solution {
public:
    double myPow(double x, int n) {
        if(x==1) return 1;
        if(n!=0 && x==0) return 0;
        if(n==0 && x!=0) return 1;
        long long p=n;
        int sign=1;
        if(p<0){
            sign=-1;
            p=-p;
        }
        double half= myPow(x,p/2);
        double ans= half*half;
        if(p%2==1) ans*=x;
        if(sign <0) return 1/ans;
        return ans;
    }
};