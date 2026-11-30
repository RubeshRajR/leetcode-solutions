class Solution {
public:
    vector<string> stringMatching(vector<string>& words) {
        unordered_set<string>st;
        for(int i=0;i<words.size();i++){
            for(int j=0;j<words.size();j++){
                if(words[j].find(words[i])!=string::npos&&words[i]!=words[j]){
                    st.insert(words[i]);
                }
            }
        }
        vector<string>ans(st.begin(),st.end());
        return ans;
    }
};