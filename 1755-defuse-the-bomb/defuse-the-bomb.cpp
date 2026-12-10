
class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {

        int n = code.size();
        vector<int> ans(n, 0);

        if(k == 0) {
            return ans;
        }

        else if(k > 0) {

            for(int i = 0; i < n; i++) {

                int sum = 0;

                for(int j = i+1; j <= i+k; j++) {
                    sum += code[j % n];
                }

                ans[i] = sum;
            }
        }

        else {

            for(int i = 0; i < n; i++) {

                int sum = 0;

                for(int j = i-1; j >= i+k; j--) {
                    sum += code[(j % n + n) % n];
                }

                ans[i] = sum;
            }
        }

        return ans;
    }
};




// Circular Array – Modulus Notes
// 1. What is modulus?

// % returns the remainder after division.
// 7 % 4 = 3


// 2. Positive circular indexing
// index = j % n;


// Example:
// 5 % 4 = 1


// 3. Negative circular indexing
// index = (j % n + n) % n;


// Example:
// (-1 % 4 + 4) % 4 = 3


// 4. Why add n?

// To convert a negative remainder into a non-negative index.

// 5. When to use?
// - Circular arrays.
// - Moving forwards beyond the last index.
// - Moving backwards before the first index.

// Remember this
// // Forward
// code[j % n];

// // Backward
// code[(j % n + n) % n];