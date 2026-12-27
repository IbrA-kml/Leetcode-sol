class Solution {
public:
    void dfs(const vector<vector<int>>& grid, vector<vector<bool>>& vis,int i, int j, int& area) {
        if(i >= grid.size() or j >= grid[0].size() or i < 0 or j < 0) return;
        if(grid[i][j] == 0 or vis[i][j]) return;
        vis[i][j] = true;
        area++;

        dfs(grid, vis, i+1, j, area);
        dfs(grid, vis, i-1, j, area);
        dfs(grid, vis, i, j+1, area);
        dfs(grid, vis, i, j-1, area);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        int area = 0;
        int max_area = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(!vis[i][j] and grid[i][j] == 1) {
                    dfs(grid, vis, i, j, area);
                }
                if(area >= max_area) max_area = area;
                area = 0;
            }
        }
        return max_area;
    }
};