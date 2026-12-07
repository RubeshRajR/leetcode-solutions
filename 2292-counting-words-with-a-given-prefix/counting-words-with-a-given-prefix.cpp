class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int count=0;
        int n=pref.size();
        for(string s:words){
            string a=s.substr(0,n);
            if(a==pref){
                count++;
            }
        }
        return count;
    }
};