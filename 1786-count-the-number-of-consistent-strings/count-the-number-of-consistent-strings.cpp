class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int count=0;
        for(string s:words){
            if(s.find_first_not_of(allowed)==string::npos){
                count++;
            }
        }
        return count;
    }
};