#include<bits/stdc++.h>
using namespace std;

int main(){int t;cin>>t;
while(t--){
	int n;
	cin>>n;
	if(n==3) cout<<"-1"<<" ";
	else {
		if(n%2==0){
			for(int i=2;i<=n;i=i+2){
				cout<<i<<" "<<i-1<<" ";
			}
		}else {
			for(int i=3;i<=n;i++){
				cout<<i<<" ";
			}
			cout<<"1 2";
		}
	}cout<<endl;
}


return 0;
}
