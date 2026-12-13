class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;

        for(int i : nums) {
            st.insert(i);
        }

        for(int i : st) {
            int temp = i;
            int digit = 0;

            while(temp > 0) {
                digit = digit * 10 + temp % 10;
                temp /= 10;
            }

            if(st.find(digit) == st.end()) {
                return i;
            }
        }

        return -1;
    }
};