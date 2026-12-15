
class Solution {
public:
    int m, n;
    void dfs(int i, int j, vector<vector<int>>& land,
             int& maxRow, int& maxCol){
        if (i < 0 || j < 0 || i >= m || j >= n ||
            land[i][j] == 0) {
            return;
        }
        land[i][j] = 0;
        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);
        dfs(i + 1, j, land, maxRow, maxCol);
        dfs(i - 1, j, land, maxRow, maxCol);
        dfs(i, j + 1, land, maxRow, maxCol);
        dfs(i, j - 1, land, maxRow, maxCol);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        vector<vector<int>> ans;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    int maxRow = i;
                    int maxCol = j;
                    dfs(i, j, land, maxRow, maxCol);
                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }
        return ans;
    }
};
