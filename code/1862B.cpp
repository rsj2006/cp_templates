#include<bits/stdc++.h>
using namespace std;


int main(){int t;
cin>>t;
while(t--){
	int n;int k=0;
	cin>>n;
	int brr[n];
	for(int i=0;i<n;i++){
		if(i<n)cin>>brr[i];
		else brr[i]=-1;
	
	}
	for(int i=1;i<n;i++){
		if(brr[i]>=brr[i-1]) continue;
		else k++;
			
		} cout<<k+n<<endl;
		cout<<brr[0]<<" ";
for(int i=1;i<n;i++){if(brr[i]>=brr[i-1]) cout<<brr[i]<<" ";
	else cout<<brr[i]<<" "<<brr[i]<<" ";

}cout<<endl;

	
	

	

}
return 0;
}
