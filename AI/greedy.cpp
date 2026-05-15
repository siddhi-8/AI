#include <iostream>
#include <algorithm>
using namespace std;
// ==========================================
// 1. SELECTION SORT (Simplest Greedy)
// Greedy Choice: Pick the smallest remaining element.
// ==========================================
void selectionSort() {
    int n, arr[100];
    cout << "Elements count: "; cin >> n;
    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++) cin >> arr[i];
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) min_idx = j;
        }
        swap(arr[i], arr[min_idx]);
    }
    
    cout << "Sorted: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << "\n";
}
// ==========================================
// 2. JOB SCHEDULING
// Greedy Choice: Do the highest paying jobs first.
// ==========================================
struct Job { char id; int d, p; };
bool cmp(Job a, Job b) { return a.p > b.p; } // Sort descending by profit
void jobScheduling() {
    int n; Job arr[100];
    cout << "Number of Jobs: "; cin >> n;
    cout << "Enter (ID Deadline Profit) for each:\n";
    for (int i = 0; i < n; i++) cin >> arr[i].id >> arr[i].d >> arr[i].p;
    sort(arr, arr + n, cmp); 
    int res[100]; bool slot[100] = {0};
    int profit = 0;
    for (int i = 0; i < n; i++) {
        // Find latest possible free slot before the deadline
        for (int j = min(n, arr[i].d) - 1; j >= 0; j--) {
            if (!slot[j]) {
                res[j] = i; 
                slot[j] = true;
                profit += arr[i].p;
                break; // Move to the next job once placed
            }
        }
    }
    
    cout << "Jobs sequence: ";
    for (int i = 0; i < n; i++) if (slot[i]) cout << arr[res[i]].id << " ";
    cout << "\nTotal Profit: " << profit << "\n";
}
// ==========================================
// 3. PRIM'S MINIMUM SPANNING TREE
// Greedy Choice: Pick the cheapest edge connected to visited nodes.
// ==========================================
void prims() {
    int v, e;
    cout << "Vertices & Edges: "; cin >> v >> e;
    int g[20][20] = {0}; 
    
    cout << "Enter edges (u v weight):\n";
    for (int i = 0; i < e; i++) {
        int u, x, w; cin >> u >> x >> w;
        g[u][x] = g[x][u] = w; // Undirected graph
    }
    int vis[20] = {0};
    vis[0] = 1; // Start at vertex 0
    int edges = 0, cost = 0;
    cout << "MST Path:\n";
    while (edges < v - 1) {
        int min_w = 1e9, a = -1, b = -1;
        
        // Find smallest edge from ANY visited node to ANY unvisited node
        for (int i = 0; i < v; i++) {
            if (vis[i]) {
                for (int j = 0; j < v; j++) {
                    if (!vis[j] && g[i][j] && g[i][j] < min_w) {
                        min_w = g[i][j];
                        a = i; b = j;
                    }
                }
            }
        }
        
        cout << a << " - " << b << " : " << min_w << "\n";
        vis[b] = 1; 
        cost += min_w;
        edges++;
    }
    cout << "Total Cost: " << cost << "\n";
}
int main() {
    while (true) {
        cout << "\n--- GREEDY MENU ---\n";
        cout << "1. Selection Sort\n2. Job Scheduling\n3. Prim's MST\n4. Exit\nChoice: ";
        int ch; cin >> ch;
        if (ch == 1) selectionSort();
        else if (ch == 2) jobScheduling();
        else if (ch == 3) prims();
        else break;
    }
    return 0;
}