#include<bits/stdc++.h>
using namespace std;
int main(){int t;
cin>>t;
while(t--){int n,k=0;
cin>>n;
int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
for(int h=0;h<n;h++){
if(h!=0){if(arr[h+1]!=arr[h]){
if(arr[h-1]!=arr[h]) k=h;
else k=h+1;
}
else continue;
	
}
else {if(arr[0]!=arr[1]) {
	if(arr[1]!=arr[2]) k=1;
	else k=0;
}else continue;}

}
	cout<<k<<endl;
}
return 0;
}