class Solution {
public:
    int dx[4] = {0,0,1,-1};
    int dy[4] = {1,-1,0,0};
    int dfs(int i,int j,int &n,int id,vector<vector<int>>& grid){
        if(i>=n || i<0 || j>=n || j<0 || grid[i][j]!=1){
            return 0;
        }

        grid[i][j] = id;
        int area = 1;

        for(int z=0;z<4;z++){
            int x = i+dx[z];
            int y = j+dy[z];
            area += dfs(x,y,n,id,grid);
        }

        return area;
    }
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int ans =0;

        int id = 2;
        unordered_map<int,int>area;

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    area[id]=dfs(i,j,n,id,grid);
                    id++;
                }
            }
        }

        for(auto& p : area){
            ans= max(ans,p.second);
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    unordered_set<int>vis;
                    int curr = 1;

                    for(int z=0;z<4;z++){
                        int x = i+dx[z];
                        int y = j+dy[z];

                        if(x>=n || x<0 || y>=n || y<0) continue;
                        id = grid[x][y];
                        if(id>1 && !vis.count(id)){
                            curr += area[id];
                            vis.insert(id);
                        }
                    }
                    ans = max(ans,curr);
                }
            }
        }
        return ans == 0?1:ans;

        
    }
};