
class Solution {
private:
    int bfs(int row,int col,vector<vector<int>> &grid,vector<vector<int>> &vis){
        vis[row][col]=1;
        int a=grid.size();
        int b=grid[0].size();
        queue<pair<int,int>> q;
        q.push({row,col});
        int area=1;
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(int rowdel=-1;rowdel<=1;rowdel++){
                for(int coldel=-1;coldel<=1;coldel++){
                    if(rowdel==0 || coldel==0){
                        int x=r+rowdel,y=c+coldel;
                        if(x>=0 && x<a && y>=0 && y<b && grid[x][y]==1 && !vis[x][y]){
                            vis[x][y]=1;
                            q.push({x,y});
                            area++;
                        }
                    }
                    
                }
            }
        }
        
        
        return area;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& matrix) {
        int a=matrix.size();
        int b=matrix[0].size();
        vector<vector<int>> vis(a, vector<int>(b, 0));
        int area=0,ans=0;
        for(int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                if(!vis[i][j] && matrix[i][j]==1){
                    
                  ans= max(ans,bfs(i,j,matrix,vis));
                }
            }
        }
        return ans;

        

        
        
    }
};
