class Solution {
public:
    int dx[4] = {1,-1,0,0};
    int dy[4] = {0,0,1,-1};

    int dfs(int x,int y,int n,int id,vector<vector<int>>& grid){
        if(x>=n || x<0 || y>=n || y<0 || grid[x][y]!=1 ) return 0;

        grid[x][y] = id;

        int area = 1;

        for (int i = 0; i < 4; i++) {
            area += dfs(x + dx[i], y + dy[i],n, id, grid);
        }

        return area;
    }
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int ans = 0;

        unordered_map<int, int> area;
        int id = 2;

        for(int i=0;i<n;i++){
            for(int j =0;j<n;j++){
                if(grid[i][j]==1){
                    area[id] = dfs(i,j,n,id,grid);
                    id++;
                }
                
            }
        }

        for(auto& p:area){
            ans = max(ans,p.second);
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    int curr = 1;
                    unordered_map<int,bool>seen;

                    for(int z=0;z<4;z++){
                        int newx = i+dx[z];
                        int newy = j+dy[z];

                        if(newx>=n || newx<0 || newy>=n || newy<0) continue;
                        int id = grid[newx][newy];

                        if(id>1 && !seen[id]){
                            curr+=area[id];
                            seen[id]=true;
                        }

                    }
                    ans = max(ans,curr);
                }
     
            }
        }
        return ans == 0 ? 1 : ans;
    }
};