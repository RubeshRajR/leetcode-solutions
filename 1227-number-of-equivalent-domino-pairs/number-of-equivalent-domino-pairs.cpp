class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& dominoes) {
        int freq[10][10]={};
        int count=0;
        for(int i=0;i<dominoes.size();i++){
            int a=max(dominoes[i][0],dominoes[i][1]);
            int b=min(dominoes[i][0],dominoes[i][1]);
            count+=freq[a][b];
            freq[a][b]++;
        }
        return count;
    }
};