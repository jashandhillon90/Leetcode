class Solution {
public:
    void dfs(int i,int j,vector<vector<bool>>& vis, vector<vector<char>>& grid, int n, int m){
        if(i<0||i>=n||j<0||j>=m||vis[i][j]||grid[i][j]!='1') { 
            return;
        }
        vis[i][j]=true;
        dfs(i-1,j,vis,grid,n,m);//top
        dfs(i+1,j,vis,grid,n,m);//bottom
        dfs(i,j-1,vis,grid,n,m);//left
        dfs(i,j+1,vis,grid,n,m); //right
    }
    int numIslands(vector<vector<char>>& grid) {
        int islands=0;
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>>vis(n,vector<bool>(m,false));//same size ki grid bnayega initialize with false.
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1'&&!vis[i][j]){
                    islands++;
                    dfs(i,j,vis,grid,n,m);
                }
            }
        }
        return islands;
    }
};