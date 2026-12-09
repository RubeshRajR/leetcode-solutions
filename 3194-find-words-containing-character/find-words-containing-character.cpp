class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int>ans;
        for(int i=0;i<words.size();i++){
            string a=words[i];
            if(a.contains(x)){
                ans.push_back(i);
            }
        }
        return ans;
    }
};