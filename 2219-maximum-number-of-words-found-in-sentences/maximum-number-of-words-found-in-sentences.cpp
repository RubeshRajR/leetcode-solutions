class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {

        int maxi = 0;

        for(int i = 0; i < sentences.size(); i++) {

            int spaces = count(sentences[i].begin(), sentences[i].end(), ' ');

            maxi = max(maxi, spaces + 1);
        }

        return maxi;
    }
};