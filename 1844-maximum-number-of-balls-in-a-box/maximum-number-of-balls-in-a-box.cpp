
class Solution {
public:
    int countBalls(int lowLimit, int highLimit) {

        int freq[46] = {0};

        for(int i = lowLimit; i <= highLimit; i++) {

            int sum = 0;
            int temp = i;

            while(temp > 0) {
                sum += temp % 10;
                temp /= 10;
            }

            freq[sum]++;
        }

        int maxi = 0;

        for(int i = 0; i < 46; i++) {
            maxi = max(maxi, freq[i]);
        }

        return maxi;
    }
};
