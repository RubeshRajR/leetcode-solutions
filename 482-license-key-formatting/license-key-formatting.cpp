
class Solution {
public:
    string licenseKeyFormatting(string s, int k) {

        string ans = "";

        for(int i = s.size()-1; i >= 0; i--) {

            if(s[i] == '-') {
                continue;
            }

            ans += toupper(s[i]);

            if(ans.size() % (k+1) == k) {
                ans += '-';
            }
        }

        if(!ans.empty() && ans.back() == '-') {
            ans.pop_back();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
