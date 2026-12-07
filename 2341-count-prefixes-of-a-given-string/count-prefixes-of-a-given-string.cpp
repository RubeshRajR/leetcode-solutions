class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count=0;
        for(string ss:words){
            int i=0;
            bool flag=true;
            for(int j=0;j<ss.size();j++){
                if(s[i]!=ss[j]){
                    flag=false;
                    break;
                }
                i++;
            }
            if(flag==true){
                count++;
            }
        }
        return count;
    }
};