class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0;
        int ten=0;
        int twenty=0;
        for(size_t i=0; i<bills.size(); i++){
            if(bills[i]==5) five++;
            if(bills[i]==10){
                five--;
                ten++;
                if(five<0) return false;
            }
            if(bills[i]==20){
                twenty++;
                if(ten>0 && five >0){
                    ten--;
                    five--;
                }
                else if(five<=0) return false;
                else if(five>=3) five-=3;
                else if(five<3 && ten<=0) return false;
            }
        }
        return true;
    }
};