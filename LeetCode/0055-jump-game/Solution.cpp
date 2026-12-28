class Solution {
public:
    bool canJump(vector<int>& nums) {
        int initial=0, final= (int)nums.size()-1;
        for(int i=0; i<(int)nums.size(); i++){
            if(initial<i) return false;
            initial= max(initial,i+nums[i]);
        }
        if(initial>=final) return true;
        return false;  
    }
};