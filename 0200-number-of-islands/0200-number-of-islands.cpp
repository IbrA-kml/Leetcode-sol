class Solution {
public:

    void dfs(const vector<vector<char>>& grid, vector<vector<bool>>& vis, int i, int j) {
        if(vis[i][j] or grid[i][j] == '0') return;
        vis[i][j] = true;

        if(i != grid.size()-1) dfs(grid, vis, i+1, j);
        if(i != 0) dfs(grid, vis, i-1, j);
        if(j != grid[0].size()-1) dfs(grid, vis, i, j+1);
        if(j != 0) dfs(grid, vis, i, j-1);
    }
    int numIslands(vector<vector<char>>& grid) {
        int n, m;
        n = grid.size();
        m = grid[0].size();
        int count = 0;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(!vis[i][j] and grid[i][j] == '1') {
                    dfs(grid, vis, i, j);
                    count++;
                }
            }
        }
        return count;
    }
};