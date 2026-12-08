class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {

        unordered_map<string, int> mp;
        unordered_set<string> ban(banned.begin(), banned.end());

        string word = "";

        for(int i = 0; i < paragraph.size(); i++) {

            char ch = paragraph[i];

            if(isalpha(ch)) {
                word += tolower(ch);
            }
            else {
                if(word != "") {
                    if(ban.find(word) == ban.end()) {
                        mp[word]++;
                    }
                    word = "";
                }
            }
        }

        // Handle the last word
        if(word != "") {
            if(ban.find(word) == ban.end()) {
                mp[word]++;
            }
        }

        string ans = "";
        int maxi = 0;

        for(auto it : mp) {
            if(it.second > maxi) {
                maxi = it.second;
                ans = it.first;
            }
        }

        return ans;
    }
};