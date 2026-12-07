class Solution {
public:
    vector<int> findColumnWidth(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<int> ans(m, 0);

        for(int j = 0; j < m; j++) {
            for(int i = 0; i < n; i++) {
                int num = abs(grid[i][j]);
                int len = 1;

                while(num >= 10) {
                    num /= 10;
                    len++;
                }

                if(grid[i][j] < 0) {
                    len++;
                }

                ans[j] = max(ans[j], len);
            }
        }

        return ans;
    }
};