class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        for(int x : nums) {
            int temp = x;
            int digit = 0;

            while(temp > 0) {
                digit = digit * 10 + temp % 10;
                temp /= 10;
            }

            if(st.find(digit) == st.end()) {
                return x;
            }
        }

        return -1;
    }
};