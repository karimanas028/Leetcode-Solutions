class Solution {
public:
    int titleToNumber(string columnTitle) {
        if(columnTitle.size()==0) return 0;
        long long num=0;
        for(int i=columnTitle.size()-1; i>=0; i--){
            int val= columnTitle[i]-'A'+1;
            num+= val*pow(26,columnTitle.size()-1-i);
        }
        return num;
    }
};