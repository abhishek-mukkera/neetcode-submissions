class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int a=grid.size();
        int b=grid[0].size();
        queue<pair<int,int>> q;
        int freshcnt=0;
        for(int i=0;i<a;i++){
            for(int j=0;j<b;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1){
                    freshcnt++;
                }
            }
        }
        int cnt=0;
        int ca[4]={0,1,0,-1};
        int ra[4]={1,0,-1,0};
        
        while(!q.empty() && freshcnt>0){
            int n=q.size();
            cnt++;
            for(int l=0;l<n;l++){
                
                int x=q.front().first;
                int y=q.front().second;
                q.pop();
                for(int i=0;i<4;i++){
                    if(x+ca[i]>=0  && x+ca[i]<a && y+ra[i]>=0 && y+ra[i]<b){
                        if(grid[x+ca[i]][y+ra[i]]==1){
                            grid[x+ca[i]][y+ra[i]]=2;
                            freshcnt--;
                            q.push({x+ca[i],y+ra[i]});
                        }
                    }
                }
            }

        }
        if(freshcnt>0) return -1;
        
        return cnt;

        
    }
};
