class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mini = LLONG_MAX;
        int ans = 0;
        long long total = 0;

        for(int i = 0; i < nums.size(); i++){
            total += nums[i];
        }

        long long left = 0;

        for(int i = 0; i < nums.size(); i++){
            left += nums[i];

            long long right = total - left;

            long long avg1 = left / (i+1);
            long long avg2 = 0;

            if(i != nums.size()-1){
                avg2 = right / (nums.size()-i-1);
            }

            long long diff = abs(avg1-avg2);

            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};