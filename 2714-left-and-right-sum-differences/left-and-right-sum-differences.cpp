class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);
        for(int i=0;i<n;i++){
            int left=0,right=0;
            for(int j=i+1;j<n;j++){
                right+=nums[j];
            }
            for(int k=i-1;k>=0;k--){
                left+=nums[k];
            }
            ans[i]=abs(left-right);
        }
        return ans;
    }
};