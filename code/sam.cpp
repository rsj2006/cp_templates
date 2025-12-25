#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
	int n,m;
	cin>>n>>m;
	vector<vector<ll>> capacity(n,vector<ll>(n));
	vector<vector<ll>> residual(n,vector<ll>(n));
	vector<vector<int>> g(n);
	vector<vector<int>> done(n,vector<int>(n,1));
	for(int i=0;i<m;i++){
		int a,b;cin>>a>>b;
		a--;b--;
		g[a].push_back(b);
		g[b].push_back(a);
		capacity[a][b]+=1;
		residual[a][b]+=1;
		done[a][b]=0;
	}
	long long ans=0;
	vector<vector<int>> vs;
	while(1){
		vector<bool> vis(n);
		vis[0]=1;
		queue<int> q;q.push(0);
		vector<int> parent(n);
		while(!q.empty()){
			auto x=q.front();
			q.pop();
			for(auto &p:g[x])if(residual[x][p]>0&&vis[p]==0)
			{
				vis[p]=1;
				q.push(p);
				parent[p]=x;
			}
		}
		if(vis[n-1]==0)break;
		ll max_flow=0;
		int ver=n-1;
		ll least_weight=LLONG_MAX;
		while(ver!=0){
			least_weight=min(least_weight,residual[parent[ver]][ver]);
			ver=parent[ver];
		}
		max_flow=least_weight;
		ans+=max_flow;
		ver=n-1;
		vector<int> pth;pth.push_back(ver);
		while(ver!=0){
			residual[parent[ver]][ver]-=least_weight;
			residual[ver][parent[ver]]+=least_weight;
			ver=parent[ver];
			pth.push_back(ver);
		}
		reverse(pth.begin(),pth.end());
		vs.push_back(pth);
	}

	cout << ans << endl;

vector<vector<int>> flow_paths;
vector<vector<ll>> flow(residual.size(), vector<ll>(residual.size()));

for (int i = 0; i < n; i++)
    for (int j : g[i])
        if (capacity[i][j] > 0 && residual[i][j] < capacity[i][j])
            flow[i][j] = capacity[i][j] - residual[i][j];

// reconstruct each unit flow path
while (true) {
    vector<int> path;
    vector<bool> visited(n, false);
    int curr = 0;
    path.push_back(curr);
    visited[curr] = true;

    while (curr != n - 1) {
        bool found = false;
        for (int next : g[curr]) {
            if (flow[curr][next] > 0 && !visited[next]) {
                path.push_back(next);
                visited[next] = true;
                flow[curr][next]--; // use 1 unit of flow
                curr = next;
                found = true;
                break;
            }
        }
        if (!found) break; // stuck, invalid path
    }

    if (path.back() != n - 1)
        break; // no more full paths

    flow_paths.push_back(path);
}

// print the paths
for (auto& path : flow_paths) {
    cout << path.size() << "\n";
    for (int v : path) cout << (v + 1) << " ";
    cout << "\n";
}


 
 
	return 0;
}
