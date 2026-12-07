class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count=0;
        for(string ss:words){
            if(s.starts_with(ss)){
                count++;
            }
        }
        return count;
    }
};