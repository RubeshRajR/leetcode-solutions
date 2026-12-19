class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int l=0,r=0;
            for(int j=i+1;j<nums.size();j++){
                r+=nums[j];
            }
            for(int k=i-1;k>=0;k--){
                l+=nums[k];
            }
            if(r==l){
                return i;
            }
        }
        return -1;
    }
};