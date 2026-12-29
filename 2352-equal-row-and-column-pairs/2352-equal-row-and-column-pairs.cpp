class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
    int n=grid.size();
    //saari row ko map me insert krege with its frequency
    map<vector<int>,int>mp;
    for(int i=0;i<n;i++){
        mp[grid[i]]++;
    }      
    int ans=0;
    //ab column ki baari
    for(int j=0;j<n;j++){
        vector<int> col;
        for(int i=0;i<n;i++){
            col.push_back(grid[i][j]);
        }
        ans+=mp[col];
    }
    return ans;
    }
};