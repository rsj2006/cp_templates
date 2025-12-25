#include <bits/stdc++.h>
using namespace std;
typedef long long ll;


int find(int x, vector<int>& parent) {
    if (parent[x] == x)
        return x;
    return parent[x] = find(parent[x], parent);
}

void unionDSU(int a, int b, vector<int>& parent, vector<int>& sz) {
    a = find(a, parent);
    b = find(b, parent);
    if (a == b)
        return;
    if (sz[a] < sz[b])
        swap(a, b);
    parent[b] = a;
    sz[a] += sz[b];
}

string solve() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<vector<ll>> d(n, vector<ll>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> d[i][j];

    for (int i = 0; i < n; i++) {
        if (d[i][i] != 0) {
            return "NO";            
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j) {
                if (d[i][j] <= 0 || d[i][j] != d[j][i]) {
                    return "NO";                    
                }
            }
        }
    }

    vector<pair<ll, pair<int, int>>> edges;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            edges.push_back({d[i][j], {i, j}});
        }
    }

    sort(edges.begin(), edges.end());

    vector<int> parent(n), sz(n, 1);
    for(int i=0;i<n;i++)parent[i]=i;

    vector<vector<pair<int, ll>>> adj(n);
    int cnt = 0;

    for (auto &e : edges) {
        ll w = e.first;
        int u = e.second.first;
        int v = e.second.second;

        int pu = find(u, parent);
        int pv = find(v, parent);

        if (pu != pv) {
            unionDSU(u, v, parent, sz);
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
            cnt++;
            if (cnt == n - 1)
                break;
        }
    }

    if (cnt != n - 1) {
        return "NO";
        
    }

    for (int s = 0; s < n; s++) {
        vector<ll> dist(n, -1);
        function<void(int, int, ll)> dfs = [&](int v, int par, ll cur) {
            dist[v] = cur;
            for (auto &edge : adj[v]) {
                int nxt = edge.first;
                ll w = edge.second;
                if (nxt != par)
                    dfs(nxt, v, cur + w);
            }
        };
        dfs(s, -1, 0);
        for (int i = 0; i < n; i++) {
            if (dist[i] != d[s][i]) {
                return "NO";
                
            }
        }
    }

    return "YES";
    
}

int main(){
    cout<<solve();
}