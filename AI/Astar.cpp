#include <bits/stdc++.h>
using namespace std;
typedef pair<int, pair<int, int>> ppi;
int grid[100][100], g[100][100], px[100][100], py[100][100];
int r, c, sx, sy, gx, gy;//sx,sy = starting gx,gy= gole
int dx[] = {-1, 1, 0, 0}, dy[] = {0, 0, -1, 1};

int h(int x, int y) { return abs(x - gx) + abs(y - gy); }

void astar() {
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            g[i][j] = 1e9;
    priority_queue<ppi, vector<ppi>, greater<ppi>> pq;
    g[sx][sy] = 0;
    pq.push({h(sx, sy), {sx, sy}});
    while(!pq.empty()) {
        int x = pq.top().second.first;
        int y = pq.top().second.second;
        pq.pop();
        if(x == gx && y == gy) {
            while(x != sx || y != sy) {
                grid[x][y] = 2;
                int nx = px[x][y], ny = py[x][y];
                x = nx; y = ny;
            }
            grid[sx][sy] = 3;
            grid[gx][gy] = 4;
            return;
        }
        for(int i = 0; i < 4; i++) {
            int nx = x + dx[i], ny = y + dy[i];
            if(nx >= 0 && nx < r && ny >= 0 && ny < c && grid[nx][ny] == 0) {
                if(g[x][y] + 1 < g[nx][ny]) {
                    g[nx][ny] = g[x][y] + 1;
                    px[nx][ny] = x; py[nx][ny] = y;
                    pq.push({g[nx][ny] + h(nx, ny), {nx, ny}});
                }
            }
        }
    }
    cout << "No path found!";
}
int main() {
    cout << "Enter rows and cols: ";
    cin >> r >> c;
    cout << "Enter grid (0 = free, 1 = obstacle):\n";
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            cin >> grid[i][j];
    cout << "Enter start (x y) and goal (x y): ";
    cin >> sx >> sy >> gx >> gy;
    astar();
    cout << "\nFinal Grid (2=Path, 3=Start, 4=Goal):\n";
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            if(grid[i][j] == 0) cout << ". ";
            else if(grid[i][j] == 1) cout << "# ";
            else if(grid[i][j] == 2) cout << "* ";
            else if(grid[i][j] == 3) cout << "S ";
            else if(grid[i][j] == 4) cout << "G ";
        }
        cout << "\n";
    }
    return 0;
}