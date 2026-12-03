#define pi pair<int, int>
#define F first
#define S second
#define mp make_pair
class Solution {
public:
    int dx[4] = {-1, 0, 1, 0};
    int dy[4] = {0, 1, 0, -1};
    int m, n;
    bool possible(int px, int py, int npx, int npy, int bx, int by,
                  vector<vector<char>>& grid) {
        if (px == npx && py == npy)
            return true;
        queue<pi> q;
        q.push(mp(px, py));
        bool vis[m][n];
        memset(vis, false, sizeof(vis));
        while (!q.empty()) {
            pi it = q.front();
            q.pop();
            int pxx = it.F, pyy = it.S;
            for (int k = 0; k < 4; k++) {
                int nx = pxx + dx[k];
                int ny = pyy + dy[k];

                if (nx >= 0 && nx < m && ny >= 0 && ny < n &&
                    grid[nx][ny] != '#') {
                    if (nx == npx && ny == npy)
                        return true;
                    if ((nx != bx || ny != by )&& !vis[nx][ny]) {
                        q.push(mp(nx, ny));
                        vis[nx][ny] = 1;
                    }
                }
            }
        }
        return false;
    }
    int minPushBox(vector<vector<char>>& grid) {
        m = grid.size();
        n = grid[0].size();

        using state = pair<pair<pi, pi>, int>;
        queue<state> q;
        int bx, by, px, py;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 'B') {
                    bx = i;
                    by = j;
                } else if (grid[i][j] == 'S') {
                    px = i;
                    py = j;
                }
            }
        }
        q.push(mp(mp(mp(bx, by), mp(px, py)), 0));
        bool seen[20][20][20][20];
        memset(seen, false, sizeof(seen));
        int ans = 0;
        while (!q.empty()) {
            state it = q.front();
            q.pop();
            int bxx = it.F.F.F, byy = it.F.F.S;
            int pxx = it.F.S.F, pyy = it.F.S.S;
            int step = it.S;
            if (grid[bxx][byy] == 'T')
                return step;
            for (int k = 0; k < 4; k++) {
                int nbx = bxx + dx[k], nby = byy + dy[k];
                int npx = bxx - dx[k], npy = byy - dy[k];

                if (nbx >= 0 && nbx < m && nby >= 0 && nby < n && npx >= 0 &&
                    npx < m && npy >= 0 && npy < n && grid[nbx][nby] != '#' &&
                    grid[npx][npy] != '#' &&
                    possible(pxx, pyy, npx, npy, bxx, byy, grid) &&
                    !seen[nbx][nby][bxx][byy]) {
                    seen[nbx][nby][bxx][byy] = 1;
                    q.push(mp(mp(mp(nbx, nby), mp(bxx, byy)), step + 1));
                }
            }
        }
        return -1;
    }
};