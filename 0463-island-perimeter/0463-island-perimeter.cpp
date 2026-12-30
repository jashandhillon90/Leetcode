class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
  //2 loop lgayege left se or top se traverse krna shuru krege
    int n=grid.size();
    int m=grid[0].size();
    int perimeter=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1){
                perimeter+=4;
            
            //ab top par dekhege ki connected h ki nhi
            if(i>0&&grid[i-1][j]==1){
                perimeter-=2;
            }
            //ab left check krege
            if(j>0&&grid[i][j-1]==1){
                perimeter-=2;
            }
            }
        }
    }      
    return perimeter;
    }
};