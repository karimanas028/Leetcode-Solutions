class Solution {
public:
    int reverseBits(int n) {
        if(n==0) return 0;
        string binary;
        int k=32;
        while(k>0){
            if(n%2==0) binary.push_back('0');
            else binary.push_back('1');
            n= n/2;
            k--;
        }
        n=0;
        for(int i=0; i<(int)binary.size(); i++){
            n= n*2+ (binary[i]-'0');
        }
        return n;
    }
};