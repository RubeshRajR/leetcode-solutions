class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        unordered_map<int,int>mp;
        for(int i:deck){
            mp[i]++;
        }
        int gcd=0;
        for(auto p:mp){
          gcd=__gcd(gcd,p.second);
        }
        return gcd>=2;

    }
};