class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";

        for(int i = 0; i < s.size(); i++) {
            if(i % 2 != 0) {
                int k = s[i] - '0';
                ans += s[i-1] + k;
            }
            else {
                ans += s[i];
            }
        }

        return ans;
    }
};