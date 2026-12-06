class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<pair<int,string>>p;
        for(int i=0;i<heights.size();i++){
            p.push_back({heights[i],names[i]});
        }
        sort(p.begin(),p.end(),greater());
        vector<string>ans;
        for(auto v:p){
            ans.push_back(v.second);
        }
        return ans;
    }
};