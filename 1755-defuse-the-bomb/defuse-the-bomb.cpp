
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
                int z = 0;

                for(int j = i+1; j <= i+k; j++) {

                    if(j >= n) {
                        sum += code[z++];
                    }
                    else {
                        sum += code[j];
                    }
                }

                ans[i] = sum;
            }
        }

        else {

            for(int i = 0; i < n; i++) {

                int sum = 0;
                int z = n-1;

                for(int j = i-1; j >= i+k; j--) {

                    if(j < 0) {
                        sum += code[z--];
                    }
                    else {
                        sum += code[j];
                    }
                }

                ans[i] = sum;
            }
        }

        return ans;
    }
};
