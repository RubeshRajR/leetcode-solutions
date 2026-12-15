
class Solution {
public:
    int countBalls(int lowLimit, int highLimit) {
        int n = highLimit - lowLimit + 1;

        unordered_map<int,int> mp;

        int i = lowLimit;

        while(n > 0) {
            int sum = 0;
            int temp = i;

            while(temp > 0) {
                sum += temp % 10;
                temp = temp / 10;
            }

            i++;
            mp[sum]++;
            n--;
        }

        int maxi = 0;
        int ans = 0;

        for(auto p : mp) {
            if(p.second > maxi) {
                maxi = p.second;
                ans = p.first;
            }
        }

        return maxi;
    }
};
