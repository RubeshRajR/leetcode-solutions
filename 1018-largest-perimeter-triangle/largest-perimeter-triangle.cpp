class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        for(int i=nums.size()-1;i>=2;i--){
            if(nums[i-2]+nums[i-1]>nums[i]){
                return nums[i]+nums[i-1]+nums[i-2];
            }
        }
        return 0;
    }
};


// 1. Triangle Property
// For three sides a <= b <= c, a valid triangle must satisfy:
// \[
// \boxed{a+b>c}
// \]

// 2. Approach
// 1. Sort the array in ascending order.
// 2. Start checking from the last (largest) element.
// 3. Check three consecutive elements.
// 4. If nums[i-2] + nums[i-1] > nums[i], return their sum.
// 5. Otherwise, move to the previous element.
// 6. If no valid triangle exists, return 0.