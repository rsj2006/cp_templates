#include<bits/stdc++.h>
using namespace std;
int N=10007;
int main(){  int t;
	cin>>t;
	while(t--){int n;
		cin>>n;
		set<pair<int,pair<int,int>>> st;
		if(n==1) {cout<<"YES"<<endl<<"1 2"<<endl;continue;}
		if(n%2==0) cout<<"NO"<<endl;
		else{
			cout<<"YES"<<endl;
			st.insert({1+2*n,{1,2*n}});
			st.insert({2+2*n-2,{2,2*n-2}});
			st.insert({3+2*n-1,{3,2*n-1}});
			for(int i=4;i<=2*n-4;i+=2){st.insert({i+i+1,{i,i+1}});
			}
		}
		for(auto it=st.begin();it!=st.end();it++){
			auto p1=*it;cout<<p1.second.first<<" "<<p1.second.second<<endl;
		}

	  	
	}
	return 0;
}