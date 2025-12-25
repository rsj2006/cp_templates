#include<bits/stdc++.h>
using namespace std;int main(){
int t;
cin>>t;
while(t--){
int n;cin>>n;
int p;
cin>>p;
vector<pair<int,int>> v(n);
for(int i=0;i<n;i++){
cin>>v[i].first;
}
for(int i=0;i<n;i++){
cin>>v[i].second;
}
int k=n;
int cost=0;
while(k>0){int m=INT_MAX;
	for(int i=0;i<v.size();i++) m=min(m,v[i].second);
	 int ct=0;int arr[n];
for(int i=0;i<v.size();i++){
	if(v[i].second==m){arr[ct]=i;ct++;}
	 }int sum=0;
	for(int i=0;i<ct;i++){
		 sum+=v[arr[i]].first;
	}
	 for(int i=0;i<=0;i++){
		if(v[arr[i]].second>p){cost+=k*p;k=0;
	}
}
			


	 	

if(k>0){	
for(int i=0;i<v.size();i++){
	if(v[i].second==m){int y=k-1;cost+=p;
k=k-v[i].first-1;
		if(k>=0)cost+=(v[i].first*v[i].second);
		else cost+=v[i].second*y;
		

		v.erase(v.begin()+i);
		i--;

	}}
		
	}}

cout<<cost<<endl;

}
return 0;
}