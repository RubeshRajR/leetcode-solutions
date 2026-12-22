class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mp;
        for(char ch:s){
            mp[ch]++;
        }
        int distinct=mp.size();
        if(distinct<=k){
            return 0;
        }
        vector<int>freq;
        for(auto p:mp){
            freq.push_back(p.second);
        }
        sort(freq.begin(),freq.end());
        int remove=distinct-k;
        int  ans=0;
        for(int i=0;i<remove;i++){
            ans+=freq[i];
        }
        return ans;
    }
};