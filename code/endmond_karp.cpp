#include<bits/stdc++.h>
using namespace std;
#define ll long long
 
//for printing the max flow-
//https://cses.fi/paste/097b1e916d3e4ec8c4730b/ 


//for positive weights only
//directed graph
//mistake i was doing was i was thinking only one time
//edge capacity[a][b]=c but it is wrong and hence i have 
//to take long long values everywhere

/*
main concept-
ek source , ek sink-source se sink tk flow
hr ek edge ka positive capacity (mtlb itna le skta)
hme capacity ki limit ke andar kaam krna h
algorithm is jb tk augmented path milta jaye lete jao
augmented path is a path in which each has positive capacity
**also one more mistake i do is not putting back edges
they are necessary as they are for undoing something
residual batata h kitna ja skta
how time complexity-V*E*E
bfs atmost V*E times
how-hr ek edge ek level pe atmost one time aa skti h
atmost V levels honge(agr reverse bhi kr rhe toh level 
bdh rhi h hr baar)
residual graph is for undoing stuff
*/
int main(){
	int n,m;
	cin>>n>>m;
	vector<vector<ll>> capacity(n,vector<ll>(n));
	vector<vector<ll>> residual(n,vector<ll>(n));
	vector<vector<int>> g(n);
	for(int i=0;i<m;i++){
		int a,b,c;cin>>a>>b>>c;
		a--;b--;
		g[a].push_back(b);
		g[b].push_back(a);
		capacity[a][b]+=c;
		residual[a][b]+=c;
	}
	long long ans=0;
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
		while(ver!=0){
			residual[parent[ver]][ver]-=least_weight;
			residual[ver][parent[ver]]+=least_weight;
			ver=parent[ver];
		}
	}
	cout<<ans<<endl;
 
 
	return 0;
}
/*

another algo-ask gpt
#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 5000;
const ll INF = 1e15;

int n, m, source, sink;
ll capacity[MAXN + 1][MAXN + 1];
ll flow[MAXN + 1][MAXN + 1];
vector<ll> excess;
vector<ll> height;
vector<ll> next_son;
queue<int> excess_vertexes;

void relabel(int u) {
	ll d = INF;
	for (int v = 1; v <= n; v++) {
		// If the neighbour supports flow.
		if (capacity[u][v] > flow[u][v]) { d = min(d, height[v]); }
	}
	if (d < INF) { height[u] = d + 1; }
}

// Push flow from node u to node v
void push(int u, int v) {
	// delta = How much flow does the edge support
	ll d = min(excess[u], capacity[u][v] - flow[u][v]);
	// Increase the flow from node u to v
	flow[u][v] += d;
	flow[v][u] -= d;
	// Update the excess
	excess[u] -= d;
	excess[v] += d;
	// If node's v excess is equal to delta it means it's the first time.
	if (d && excess[v] == d) { excess_vertexes.push(v); }
}

void discharge(int u) {
	// As long as there is excess flow to push
	while (excess[u] > 0) {
		// The following part can be written as well with a for loop
		if (next_son[u] <= n) {
			int v = next_son[u];
			// If The edge supports more flow and can be pushed towards it
			if (capacity[u][v] > flow[u][v] && height[u] > height[v]) {
				push(u, v);
			} else {
				next_son[u]++;
			}
		} else {
			relabel(u);
			next_son[u] = 1;
		}
	}
}

int main() {
	cin >> n >> m;

	source = 1;
	sink = n;
	excess.resize(n + 1);
	height.resize(n + 1);
	next_son.resize(n + 1);

	height[source] = n;
	excess[source] = INF;

	for (int i = 1; i <= m; i++) {
		int x, y, cap;
		cin >> x >> y >> cap;
		capacity[x][y] += cap;
	}

	for (int i = 1; i <= n; i++) {
		if (i == source) { continue; }
		push(source, i);
	}

	while (!excess_vertexes.empty()) {
		int node = excess_vertexes.front();
		excess_vertexes.pop();
		if (node != source && node != sink) { discharge(node); }
	}

	ll max_flow = 0;
	for (int node = 1; node <= n; node++) { max_flow += flow[node][sink]; }

	cout << max_flow << endl;
}*/