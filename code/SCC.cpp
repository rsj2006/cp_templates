#include <bits/stdc++.h>
using namespace std;

/*
main concept-
phle sb pr dfs lgalo ,phir sbka out time nikal ke max se 
start karo, usse dfs start karo transpose graph pe
,transpose me ya toh joh visit honge woh componentes 
honge joh phle decide ho gye, ya joh iss component ka part h
 joh dono me visited woh ek scc bnayenge,
aese iterate krte jao
*/

//an edge case-
//let say we have to find 2 vertex that are in different
//scc , if we use edge than it isn't true we will get one
//as it may possible that all separate connected comp
//are sccs
int n,m;
vector<vector<int>> g;
vector<vector<int>> gt;//for adjoint graph
vector<vector<int>> cnd;//for condensed graph
vector<int> tout;
vector<int> vis;
vector<int> pth;
vector<int> comp;
int timers=0;

void dfs(int ver){
	vis[ver]=1;
	for(auto &x:g[ver]){
		if(vis[x])continue;
		dfs(x);
	}
	tout[ver]=++timers;
	pth.push_back(ver);
}
void dfsa(int ver,int cnta)
{
	comp[ver]=cnta;
	for(auto &x:gt[ver])if(comp[x]==0){
		dfsa(x,cnta);
	}
}
const int mod=(int)1e9+7;
int main(){
	cin>>n;
	
	cin>>m;
	g.resize(n+1);
	gt.resize(n+1);
	tout.resize(n+1);
	vis.resize(n+1);
	vector<pair<int,int>> edg;
	comp.resize(n+1);//tells which component it is in
	for(int i=0;i<m;i++){
		int a,b;cin>>a>>b;
		g[a].push_back(b);
		gt[b].push_back(a);
		edg.push_back({a,b});
	}
	for(int i=1;i<=n;i++)if(!vis[i])dfs(i);
	reverse(pth.begin(),pth.end());
    int cnt=0;
    vis.assign(n+1,0);
    for(int i=0;i<pth.size();i++){
    	int ver=pth[i];
    	if(comp[ver]!=0)continue;
    	cnt++;
    	dfsa(ver,cnt);
    }

    cnd.resize(cnt+1);
    set<pair<int,int>> st;
    for(auto &x:edg)if(comp[x.first]!=comp[x.second]){
    	if(st.find({comp[x.first],comp[x.second]})!=st.end())
    		continue;
    	cnd[comp[x.first]].push_back(comp[x.second]); 
    	st.insert({comp[x.first],comp[x.second]});   	
    }

    cout<<cnt<<endl;
    for(int i=1;i<=n;i++)
    	cout<<comp[i]<<" ";
    cout<<endl;

    
	return 0;
}