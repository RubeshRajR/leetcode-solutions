class Solution {
public:
    int balancedStringSplit(string s) {
        int count=0;
        for(int i=0;i<s.length();){
            int r=0,l=0;
            for(int j=i;j<s.length();j++){
                if(s[j]=='R'){
                    r++;
                }
                else{
                    l++;
                }
                if(l==r){
                    count++;
                    i=j+1;
                    break;
                }
            }
        }
        return count;
    }
};