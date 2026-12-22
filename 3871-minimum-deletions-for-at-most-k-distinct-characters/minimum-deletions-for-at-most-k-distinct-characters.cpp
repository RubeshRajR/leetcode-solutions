
class Solution {
public:
    int minDeletion(string s, int k) {

        int freq[26] = {0};

        // Step 1: Count character frequencies
        for(char ch : s) {
            freq[ch - 'a']++;
        }

        // Step 2: Count distinct characters
        int distinct = 0;

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                distinct++;
            }
        }

        // Step 3: No deletion needed
        if(distinct <= k) {
            return 0;
        }

        // Step 4: Remove characters with minimum frequency
        int ans = 0;

        while(distinct > k) {

            int mini = INT_MAX;
            int index = -1;

            for(int i = 0; i < 26; i++) {
                if(freq[i] > 0 && freq[i] < mini) {
                    mini = freq[i];
                    index = i;
                }
            }

            ans += mini;
            freq[index] = 0;
            distinct--;
        }

        return ans;
    }
};
