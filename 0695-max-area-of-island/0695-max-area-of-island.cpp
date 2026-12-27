class Solution {
public:
    void dfs(vector<vector<int>>& grid,int i, int j, int& area) {
        if(i >= grid.size() or j >= grid[0].size() or i < 0 or j < 0) return;
        if(grid[i][j] == 0) return;
        area++;
        grid[i][j] = 0;
        dfs(grid, i+1, j, area);
        dfs(grid, i-1, j, area);
        dfs(grid, i, j+1, area);
        dfs(grid, i, j-1, area);
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int area = 0;
        int max_area = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                dfs(grid, i, j, area);
                if(area >= max_area) max_area = area;
                area = 0;
            }
        }
        return max_area;
    }
};