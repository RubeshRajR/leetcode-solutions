class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int sum = 0;
        int blank = 0;

        for(char ch : moves) {
            if(ch == 'L') {
                sum--;
            }
            else if(ch == 'R') {
                sum++;
            }
            else {
                blank++;
            }
        }

        return abs(sum) + blank;
    }
};