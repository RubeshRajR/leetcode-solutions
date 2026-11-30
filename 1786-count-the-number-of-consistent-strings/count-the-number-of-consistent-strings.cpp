class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int count=0;
        int freq[26]={false};
        for(char ch:allowed){
            freq[ch-'a']=true;
        }
        for(string s:words){
            bool valid=true;
            for(char ch:s){
                if(!freq[ch-'a']){
                    valid=false;
                    break;
                }
            }
            if(valid==true){
                count++;
            }
        }
        return count;
    }
};