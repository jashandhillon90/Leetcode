class Solution {
public://graph ki prblem h agar cycle hogi then return false other true
  bool iscycleDFS(int src,vector<bool>&vis,vector<bool>&recursionPath,vector<vector<int>>& edges){
    vis[src]=true;
    recursionPath[src]=true;
    //neighbors find krne h 
    for(int i=0;i<edges.size();i++){
        int v=edges[i][0];//pre-request me pahle wala v h
        int u=edges[i][1];
        if(u==src){
            if(!vis[v]){
                if(iscycleDFS(v,vis,recursionPath,edges)) return true;//agar aage bhi koi cycle detect hoti h toh
            }else if(recursionPath[v]){//vis bhi h or recpath me bhi aa rha h tohbackedge exsist kregi
                return true;
            }
        }
    }
    recursionPath[src]=false;//backtrack and remove vertex from recursionpath
    return false;
  }
    bool canFinish(int n, vector<vector<int>>& edges) {
        vector<bool>vis(n,false);
        vector<bool>recursionPath(n,false);
        for(int i=0;i<n;i++){
            if(iscycleDFS(i,vis,recursionPath,edges))return false;
        }
        return true;
    }
};