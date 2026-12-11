class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }
        unordered_set<int>s;
        for(int i=0;i<nums.size();i++){
            if(mp[nums[i]]>n/3){
                s.insert(nums[i]);
            }
        }
        vector<int>ans(s.begin(),s.end());
        return ans;
    }
};