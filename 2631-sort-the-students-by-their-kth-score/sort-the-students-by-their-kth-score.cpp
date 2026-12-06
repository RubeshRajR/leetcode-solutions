class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) {
        vector<int>idx;
        for(int i=0;i<score.size();i++){
            idx.push_back(i);
        }
        sort(idx.begin(),idx.end(),[&](int a,int b){
            return score[a][k]>score[b][k];
        });
        vector<vector<int>>ans;
        for(int i=0;i<score.size();i++){
                ans.push_back(score[idx[i]]);
        }
        return ans;
    }
};