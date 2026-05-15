#include <iostream>
#include <vector>
#include <queue>
using namespace std;
vector<int> adj[100];
bool vis[100];// visited for dfs
int dist[100];// shortest distance from starting point for bfs 
int n, e;// n=computers e= connections 
void dfs(int u) {
    vis[u] = true;
    cout << u << " ";
    for (int v : adj[u]) {
        if (!vis[v]) dfs(v);
    }
}
void bfs(int start) {
    queue<int> q;
    for (int i = 0; i < n; i++) dist[i] = -1;
    q.push(start);
    dist[start] = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
            }
        }
    }
    for (int i = 0; i < n; i++) 
        cout << "Distance to " << i << " = " << dist[i] << "\n";
}
int main() {
    cout << "Enter Computers & Connections: ";
    cin >> n >> e;
    cout << "Enter connections (u v):\n";
    while (e--) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int choice;
    while (true) {
        cout << "\n--- MENU ---\n1. DFS\n2. BFS\n3. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) {
            for (int i = 0; i < n; i++) vis[i] = false;
            cout << "Network components:\n";
            for (int i = 0; i < n; i++) {
                if (!vis[i]) { dfs(i); cout << "\n"; }
            }
        } 
        else if (choice == 2) {
            int start; 
            cout << "Starting computer: "; cin >> start;
            bfs(start);
        } 
        else {
            break;
        }
    }
    return 0;
}
//tc= O(V+E)
//sc=O(V)