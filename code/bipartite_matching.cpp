#include<bits/stdc++.h>
using namespace std;
#define ll long long
 
//undirected+unweighted
//https://cses.fi/problemset/task/1696
//complexity-n*m*m,but kuhn's-n*m

/*
main concept-use max flow
basically ek set ko source se connect kro with 
each edge having 1 capacity and dusre set ko sink
se with same 1 capacity
take an example of people and books they like
source will be connected to people with capacity 1
people will be connected to books they like (capacity 1)
book will be connected to sink(capacity 1)

if 1 person is allowed to take more than 1 book,
change source to person capacity
if 1 person is allowed to take multiple copies,
change the middle one
if a book can be choosen multiple times,change
book to sink
*/
int main(){
	int n,m;
	cin>>n>>m;
	int k;cin>>k;
	//0-source,n+m+1-sink
	vector<vector<ll>> capacity(n+m+2,vector<ll>(n+m+2));
	vector<vector<ll>> residual(n+m+2,vector<ll>(n+m+2));
	vector<vector<int>> g(n+m+2);
	for(int i=0;i<k;i++){
		int a,b;cin>>a>>b;
		b+=n;
		g[a].push_back(b);
		g[b].push_back(a);
		capacity[a][b]+=1;
		residual[a][b]+=1;
	}
	for(int i=1;i<=n;i++){
		g[0].push_back(i);
		g[i].push_back(0);
		capacity[0][i]+=1;
		residual[0][i]+=1;
	}
	for(int i=1;i<=m;i++){
		g[n+m+1].push_back(i+n);
		g[i+n].push_back(n+m+1);
		capacity[i+n][n+m+1]+=1;
		residual[i+n][n+m+1]+=1;
	}
	long long ans=0;
	while(1){
		vector<bool> vis(n+m+2);
		vis[0]=1;
		queue<int> q;q.push(0);
		vector<int> parent(n+m+2);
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
		if(vis[n+m+1]==0)break;
		ll max_flow=0;
		int ver=n+m+1;
		ll least_weight=LLONG_MAX;
		while(ver!=0){
			least_weight=min(least_weight,residual[parent[ver]][ver]);
			ver=parent[ver];
		}
		max_flow=least_weight;
		ans+=max_flow;
		ver=n+m+1;
		while(ver!=0){
			residual[parent[ver]][ver]-=least_weight;
			residual[ver][parent[ver]]+=least_weight;
			ver=parent[ver];
		}
	}
	cout<<ans<<endl; 
 
	return 0;
}
