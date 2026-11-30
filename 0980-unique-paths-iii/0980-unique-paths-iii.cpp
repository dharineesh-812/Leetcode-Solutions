#define pi pair<int , int>
#define F first
#define S second
class Solution {
public:
    int m , n;
    int dx[4] = {-1 , 0 , 1 , 0};
    int dy[4] = {0 , 1 , 0 , -1};
    int dfs(int x , int y , pi dest , int empty , vector<vector<int>>& grid){
        if(empty == -1 && dest == pi (x , y))
            return 1;
        grid[x][y] = -1;
        int ans = 0;
        for(int k = 0;k < 4;k++){
            int nx = x + dx[k];
            int ny = y + dy[k];
            if(nx >= 0 && nx < m && ny >= 0 && ny < n && grid[nx][ny] != -1){
                ans += dfs(nx , ny , dest , empty - 1 , grid);
            }
        }
        grid[x][y] = 0;
        return ans;
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        m = grid.size() , n = grid[0].size();
        int empty = 0;
        pi src , dest;
        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++){
                if(grid[i][j] == 1)
                    src = {i , j};
                else if(grid[i][j] == 2)
                    dest = {i , j};
                else if(grid[i][j] == 0)
                    empty++;
            }
        }
        return dfs(src.F , src.S , dest , empty , grid);
    }
};