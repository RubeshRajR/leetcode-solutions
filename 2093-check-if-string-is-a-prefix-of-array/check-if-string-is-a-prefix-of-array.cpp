class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for(string ss:words){
            for(int j=0;j<ss.size();j++){
                if(i>=s.size()||s[i]!=ss[j]){
                    return false;
                }
                i++;
            }
            if(i==s.size()){
                return true;
            }
        }
        return false;
    }
};