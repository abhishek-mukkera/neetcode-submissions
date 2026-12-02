class Solution {
private:
    void bfs(int row,int col,vector<vector<char>> &grid,vector<vector<int>> &vis){
        vis[row][col]=1;
        int a=grid.size();
        int b=grid[0].size();
        queue<pair<int,int>> q;
        q.push({row,col});
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(int rowdel=-1;rowdel<=1;rowdel++){
                for(int coldel=-1;coldel<=1;coldel++){
                    if(rowdel==0 || coldel==0){
                        int x=r+rowdel,y=c+coldel;
                        if(x>=0 && x<a && y>=0 && y<b && grid[x][y]=='1' && !vis[x][y]){
                            vis[x][y]=1;
                            q.push({x,y});
                        }
                    }
                    
                }
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int a=grid.size();
        int b=grid[0].size();
        vector<vector<int>> vis(a, vector<int>(b, 0));
        int cnt=0;
        for(int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    cnt++;
                    bfs(i,j,grid,vis);
                }
            }
        }
        return cnt;

        

        
        
    }
};
