class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        unordered_map<char,int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        unordered_map<char,int>mp2;
        for(char ch:target){
            mp2[ch]++;
        }
        int ans=INT_MAX;
        for(auto p:mp2){
            int available=mp[p.first];
            int needed=p.second;
            ans=min(ans,available/needed);
        }
        return ans;
    }
};