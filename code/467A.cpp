#include<bits/stdc++.h>
using namespace std;


int main(){int n,count=0;
cin>>n;
int arr[n][2];
for(int i=0;i<n;i++) cin>>arr[i][0]>>arr[i][1];
for(int i=0;i<n;i++){int p=arr[i][1]-arr[i][0];
	if(p>=2) count++;
else continue;

	}cout<<count;
	return 0;
}
