class Solution {
public:
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {

        int n = mat.size();

        for(int k = 0; k < 4; k++) {

            bool same = true;

            // Compare mat with target
            for(int i = 0; i < n; i++) {
                for(int j = 0; j < n; j++) {
                    if(mat[i][j] != target[i][j]) {
                        same = false;
                        break;
                    }
                }
                if(!same) break;
            }

            if(same) return true;

            // Rotate mat by 90 degrees clockwise
            vector<vector<int>> arr(n, vector<int>(n));

            for(int i = 0; i < n; i++) {
                for(int j = 0; j < n; j++) {
                    arr[j][n - 1 - i] = mat[i][j];
                }
            }

            mat = arr;
        }

        return false;
    }
};