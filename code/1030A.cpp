#include <bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int> p1,pair<int,int> p2){
	if(p1.first<p2.first) return p1.first<p2.first;
	else return p2.second<p1.second;
}

int main() {int t1=1;
	// cin>>t;
	while(t1--){int n,t,k;
		cin>>n>>k>>t;
		int l;
		int p=t*n*k/100;
		int r=p%k;
		l=(p-r)/k;
		
		for(int i=0;i<l;i++){cout<<k<<" ";}
			cout<<r<<" ";
		int l1=n-l-1;
		for(int i=0;i<l1-1;i++)cout<<"0 ";

					cout<<endl;
		}return 0;}
