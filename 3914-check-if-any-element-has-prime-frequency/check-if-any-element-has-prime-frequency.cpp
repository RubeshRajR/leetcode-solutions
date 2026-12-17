class Solution {
public:
    bool primeno(int n){
        if(n<2){
            return false;
        }
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }

    bool checkPrimeFrequency(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        for(auto p:mp){
            if(primeno(p.second)){
                return true;
            }
        }
        return false;
    }
};