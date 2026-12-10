
class Solution {
public:
    bool isCircularSentence(string sentence) {

        vector<string> a;
        string token;
        stringstream ss(sentence);

        while(ss >> token) {
            a.push_back(token);
        }

        for(int i = 0; i < a.size() - 1; i++) {

            if(a[i][a[i].size()-1] != a[i+1][0]) {
                return false;
            }
        }

        if(a[a.size()-1][a[a.size()-1].size()-1] != a[0][0]) {
            return false;
        }

        return true;
    }
};
