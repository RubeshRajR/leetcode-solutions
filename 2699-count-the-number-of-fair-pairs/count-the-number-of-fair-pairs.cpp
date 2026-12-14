class Solution {
public:

    long long countLessEqual(vector<int>& nums, int limit) {

        int left = 0;
        int right = nums.size() - 1;

        long long count = 0;

        while(left < right) {

            long long sum = (long long)nums[left] + nums[right];

            if(sum <= limit) {

                count += right - left;

                left++;
            }
            else {

                right--;
            }
        }

        return count;
    }

    long long countFairPairs(vector<int>& nums, int lower, int upper) {

        sort(nums.begin(), nums.end());

        return countLessEqual(nums, upper)
             - countLessEqual(nums, lower - 1);
    }
};




// 1. Problem
// Count pairs (i, j) satisfying:
// - i < j
// - lower <= nums[i] + nums[j] <= upper
// 2. Main Intuition
// Use the formula:
// \[
// \boxed{F(upper)-F(lower-1)}
// \]
// - F(upper) = Number of pairs with sum ≤ upper.
// - F(lower-1) = Number of pairs with sum below lower.
// - Subtract to get fair pairs.
// 3. Two Pointer Technique
// 1. Sort the array.
// 2. left = 0, right = n-1.
// 3. Calculate sum = nums[left] + nums[right].
// 4. If sum <= limit:
//    - Add right - left to count.
//    - Move left++.
// 5. If sum > limit:
//    - Move right--.
// 6. Repeat while left < right.
// 4. Important Logic
// Condition	Action	Reason
// sum <= limit	count += right-left; left++	Count multiple valid pairs
// sum > limit	right--	Need a smaller sum
// Why right - left?

// Because the array is sorted. If the smallest current element + largest current element is within the limit, all elements between them also form valid pairs with the current left element.
// 5. Complexity
// - Time: \(O(n\log n)\)
// - Auxiliary space: \(O(\log n)\) for sorting (typical implementation).
// 6. Key Concepts Learned
// - Sorting
// - Two Pointers
// - Counting multiple pairs
// - Helper functions
// - Mathematical subtraction technique
// Remember: F(upper) - F(lower - 1) converts a range-counting problem into two simpler counting problems.