class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] || grid[n-1][n-1]) return -1;

        queue<pair<int,pair<int,int>>> q;
        vector<vector<int>> dist(n, vector<int>(n, 1e9));

        q.push({1,{0,0}});
        dist[0][0] = 1;

        while(!q.empty()) {
            auto it = q.front();
            q.pop();

            int d = it.first;
            int x = it.second.first;
            int y = it.second.second;

            if(d > dist[x][y]) continue;

            if(x == n-1 && y == n-1) return d;

            for(int i = -1; i <= 1; i++) {
                for(int j = -1; j <= 1; j++) {
                    if(i == 0 && j == 0) continue;

                    int nx = x+i;
                    int ny = y+j;

                    if(nx >= 0 && ny >= 0 && nx < n && ny < n &&
                       grid[nx][ny] == 0 && d+1 < dist[nx][ny]) {
                        dist[nx][ny] = d+1;
                        q.push({d+1,{nx,ny}});
                    }
                }
            }
        }
        return -1;
    }
};