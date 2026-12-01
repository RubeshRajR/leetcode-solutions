
class Solution {
public:
    int countAsterisks(string s) {
        int count = 0, v = 0;

        for(int i = 0; i < s.size(); i++) {

            if(s[i] == '|') {
                v++;
            }

            else if(v % 2 == 0 && s[i] == '*') {
                count++;
            }
        }

        return count;
    }
};
