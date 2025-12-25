#include<bits/stdc++.h>
using namespace std;

int main(){int t;cin>>t;
while(t--){
int n,m;
cin>>n>>m;
int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
int sum=0;
for(int i=1;i<n;i++){
	sum+=arr[i];
}
int k=m-arr[0];
if(k<=sum) cout<<m<<endl;
else {cout<<arr[0]+sum<<endl;

}


}return 0;
}
