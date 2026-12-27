class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int fresh = 0;
        int m = grid.size();
        int n = grid[0].size();
        vector<pair<int, int>> dirs = {{1,0}, {-1,0}, {0,1}, {0,-1}};
        vector<vector<int>> dist (m, vector<int>(n, -1));
        queue<pair<int,int>> q;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 2) {
                    dist[i][j] = 0;
                    q.push({i, j});
                } else if(grid[i][j]) fresh++;
            }
        }
        int time = 0;
        while(!q.empty() and fresh > 0) {
            int sz = q.size();
            for(int k = 0; k < sz; k++) {
                int i = q.front().first;
                int j = q.front().second;
                q.pop();
                for(auto [di, dj] : dirs) {
                    int ni = i + di; int nj = j + dj;
                    if(ni < 0 or ni >= m or nj < 0 or nj >= n or
                    grid[ni][nj] != 1 or dist[ni][nj] != -1) continue;

                    fresh--;
                    grid[ni][nj] = 2;
                    dist[ni][nj] = dist[i][j] + 1;
                    q.push({ni,nj});
                }
            } time++;
        }
            
        if(fresh != 0) return -1;
        else return time;
    }
};