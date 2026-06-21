#include<bits/stdc++.h>
using namespace std;

bool is_safe(int node, vector<int>& color,
             vector<vector<int>>& adj, int c) {

    for(int v : adj[node]) {
        if(color[v] == c)
            return false;
    }

    return true;
}

bool solve(int node, vector<int>& color,
           int m, int n,
           vector<vector<int>>& adj) {

    if(node == n)
        return true;

    for(int c = 1; c <= m; c++) {

        if(is_safe(node, color, adj, c)) {

            color[node] = c;

            if(solve(node + 1, color, m, n, adj))
                return true;

            color[node] = 0; // backtrack
        }
    }

    return false;
}

int main() {

    int n, m;
    cin >> n >> m; // n = nodes, m = colors

    vector<vector<int>> adj(n);

    int e;
    cin >> e;

    for(int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u); // undirected graph
    }

    vector<int> color(n, 0);

    if(solve(0, color, m, n, adj)) {

        cout << "Coloring Possible\n";

        for(int i = 0; i < n; i++) {
            cout << "Node " << i << " -> Color " << color[i] << endl;
        }

    } else {
        cout << "Not Possible\n";
    }

    return 0;
}
