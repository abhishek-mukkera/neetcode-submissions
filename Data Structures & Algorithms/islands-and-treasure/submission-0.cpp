class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int z=2147483647;
        int a=grid.size();
        int b=grid[0].size();
        queue<pair<int,int>> q;
        for(int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            int x =q.front().first;
            int y=q.front().second;
            q.pop();
            for(int i=-1;i<=1;i++){
                for(int j=-1;j<=1;j++){
                    if((j==0||i==0)&& (x+i>=0)&&(y+j>=0)&&(x+i<a)&&(y+j<b)){
                        if(grid[i+x][j+y]==z){
                            
                            grid[i+x][y+j]=grid[x][y]+1 ;
                            q.push({i+x,y+j});
                        }
                    }
                }
            }
        }

        
    }
};
