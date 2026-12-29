class Solution {
public:
    int strStr(string haystack, string needle) {
        int i=0;
        while(i<(int)haystack.size()-(int)needle.size()+1){
            int j= i+(int)needle.size()-1;
            if(haystack[i]==needle[0]){
                while(haystack[j]==needle[j-i] && j>=i){
                    if(j==i) return i; 
                    j--;
                }
            }
            i++;
        }
        return -1;
    }
};