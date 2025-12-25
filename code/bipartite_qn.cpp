#include<bits/stdc++.h>
using namespace std;
#define ll long long

//https://codeforces.com/contest/498/problem/c
const int N=(int)1e5+10;
int lp[N];
vector<int> pr(int n){
	int r=n;
	vector<int> ans;
	for(int i=1;i*i<=n+100;i++){
		if(n<i)break;
		if(n%i)continue;
		if(lp[i]||i==1)continue;
		while(r%i==0){r/=i;ans.push_back(i);}
	}
	if(r!=1)ans.push_back(r);
	return ans;
}
void prec(){
	for(int i=2;i<N;i++){
		if(lp[i]==0)
			for(int j=2*i;j<N;j+=i)
			{
				lp[j]=i;
			}
	}
}
int main(){
	int n,m;
	cin>>n>>m;
	vector<vector<int>> vs;
	int num=0;
	vector<pair<int,int>> chk(n);
	for(int i=0;i<n;i++){
		int a;cin>>a;
		vector<int> v=pr(a);
		vs.push_back(v);
		num+=(int)v.size();
		chk[i]={num+1-(int)v.size(),num};
	}
	vector<vector<ll>> capacity(num+2,vector<ll>(num+2));
	vector<vector<ll>> residual(num+2,vector<ll>(num+2));
	vector<vector<int>> g(num+2);
	for(int i=0;i<m;i++){
		int a,b;cin>>a>>b;
		a--;b--;
		if(a%2==0)swap(a,b);
		for(int j=chk[a].first;j<=chk[a].second;j++){
			for(int k=chk[b].first;k<=chk[b].second;k++)
			{
				if(vs[a][j-chk[a].first]!=vs[b][k-chk[b].first])continue;
				g[k].push_back(j);
				g[j].push_back(k);				
				capacity[j][k]+=1;
				residual[j][k]+=1;
			}
		}
	}
	
	for(int i=1;i<n;i+=2){
		for(int j=chk[i].first;j<=chk[i].second;j++){
		g[0].push_back(j);
		g[j].push_back(0);
		capacity[0][j]+=1;
		residual[0][j]+=1;}
	}
	for(int i=0;i<n;i+=2){
		for(int j=chk[i].first;j<=chk[i].second;j++){
		g[num+1].push_back(j);
		g[j].push_back(num+1);
		capacity[j][num+1]+=1;
		residual[j][num+1]+=1;}
	}
	long long ans=0;
	while(1){
		vector<bool> vis(num+2);
		vis[0]=1;
		queue<int> q;q.push(0);
		vector<int> parent(num+2);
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
		if(vis[num+1]==0)break;
		ll max_flow=0;
		int ver=num+1;
		ll least_weight=LLONG_MAX;
		while(ver!=0){
			least_weight=min(least_weight,residual[parent[ver]][ver]);
			ver=parent[ver];
		}
		max_flow=least_weight;
		ans+=max_flow;
		ver=num+1;
		while(ver!=0){
			residual[parent[ver]][ver]-=least_weight;
			residual[ver][parent[ver]]+=least_weight;
			ver=parent[ver];
		}
	}
	cout<<ans<<endl; 
 
	return 0;
}
