class Solution {
public:
    bool checkPrimeFrequency(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        for(auto p:mp){
            int n=p.second;
            if(n==2){
                return true;
            }
            if(n<2){
                continue;
            }
            int count=0;
            for(int i=2;i<=n/2;i++){
                if(n%i==0){
                   count++; 
                }
            }
            if(count==0){
                return true;
            }
        }
        return false;
    }
};