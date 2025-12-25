#include<bits/stdc++.h>
using namespace std;
#define ll long long

//https://codeforces.com/contest/498/problem/c
//great bi partite -  https://codeforces.com/group/iIRciHStYa/contest/531115/problem/K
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

/*
main idea in KUHN
A matching M is maximum if and only if
 there is no augmenting path relative to the matching 
M.
a augmenting path is a path starting with and ending with
non choosen(unsaturated edges) and alternately there
can be choosen edges and non choosen
*/

//mt is for second part , it is -1 if unused
//used is for first part, telling if it's used is used or not
//also the first and second part is handled separately
//meaning 1 in both are different and we may need different adjacency lists
//complexity-n1*n1*n2 -n1 first part,so it advised to take a shorter path

bool try_kuhn(int ver,vector<int> &used,vector<int> &mt,vector<vector<int>> &g)
{
	if(used[ver])return false;
	used[ver]=true;
	for(auto &x:g[ver]){
		if(mt[x]==-1||try_kuhn(mt[x],used,mt,g)){
			mt[x]=ver;
			return true;
		}
	}
	return false;
}
int main(){
	int n,m;
	cin>>n>>m;
	vector<vector<int>> vs;
	int num=0;//for even indices
	int numa=0;//for odd indices
	vector<pair<int,int>> chk(n);
	for(int i=0;i<n;i++){
		int a;cin>>a;
		vector<int> v=pr(a);
		vs.push_back(v);
		if(i%2==0){
		num+=(int)v.size();
		chk[i]={num+1-(int)v.size(),num};}
		else{
		numa+=(int)v.size();
		chk[i]={numa+1-(int)v.size(),numa};
		}
	}
	vector<vector<int>> g(num+1);
	
	for(int i=0;i<m;i++){
		int a,b;cin>>a>>b;
		a--;b--;
		if(a%2==0)swap(a,b);
		for(int j=chk[a].first;j<=chk[a].second;j++){
			for(int k=chk[b].first;k<=chk[b].second;k++)
			{
				if(vs[a][j-chk[a].first]!=vs[b][k-chk[b].first])continue;
				g[k].push_back(j);
			}
		}
	}
	//even part is considered as first part
	vector<int> mt(numa+1,-1),used(num+1);
	int ans=0;
	for(int i=1;i<=num;i++){
		used.assign(num + 1, 0);//important-resetting for each time dfs
		try_kuhn(i,used,mt,g);
	}
	for(int i=1;i<=numa;i++)if(mt[i]!=-1)ans++;

	
	
	cout<<ans<<endl; 
 
	return 0;
}
