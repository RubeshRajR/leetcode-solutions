class Solution {
public:
    vector<int> findColumnWidth(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<int>ans(m);
        for(int j=0;j<m;j++){
            int maxi=0;
            for(int i=0;i<n;i++){
                string s=to_string(grid[i][j]);
                if(s.size()>maxi){
                    maxi=s.size();
                }
            }
            ans[j]=maxi;
        }
        return ans;
    }
};