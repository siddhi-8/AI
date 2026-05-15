#include <iostream>
using namespace std;
int col[20], d1[40], d2[40], board[20]; 
int n, ans = 0;
void solve(int r) {
    if (r == n) { 
        ans++;
        cout << "Solution " << ans << ":\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << (board[i] == j ? "Q " : ". ");
            }
            cout << "\n";
        }
        cout << "\n";
        return;
    }
    for (int c = 0; c < n; c++) {
        if (!col[c] && !d1[r - c + n] && !d2[r + c]) {
            board[r] = c;
            col[c] = d1[r - c + n] = d2[r + c] = 1;
            solve(r + 1);
            col[c] = d1[r - c + n] = d2[r + c] = 0;
        }
    }
}
int main() {
    cout << "Enter board size (N): ";
    cin >> n;
    solve(0);
    if (ans == 0) cout << "No possible solutions.\n";
    else cout << "Total solutions: " << ans << "\n";
    return 0;
}