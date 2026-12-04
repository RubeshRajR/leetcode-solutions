class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        unordered_set<int>st;
        for(int i:nums){
            st.insert(i);
        }
        int count=0;
        for(int x:nums){
            if((st.count(x+diff))&&(st.count(x+2*diff))){
                count++;
            }
        }
        return count;
    }
};




// First equation:
// \[
// nums[j] = nums[i] + diff
// \]

// Second equation:
// \[
// nums[k] = nums[j] + diff
// \]

// Substitute the first equation into the second:
// \[
// nums[k] = nums[i] + 2 \times diff
// \]