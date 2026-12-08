class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        int sum=0;
        for(auto p:mp){
            if(p.second%k==0){
                sum+=p.first*p.second;
            }
        }
        return sum;
    }
};