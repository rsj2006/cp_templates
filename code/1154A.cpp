#include<bits/stdc++.h>
using namespace std;


int main(){int arr[4],k;
int m=INT_MIN;
for(int i=0;i<4;i++) cin>>arr[i];
	for(int i=0;i<4;i++) {if(arr[i]>m) {m=arr[i];k=i;}}
		for(int i=0;i<4;i++){
			if(k!=i){
				cout<<arr[k]-arr[i]<<" ";
			}
			else continue;
		}



	return 0;}
