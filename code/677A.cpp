#include<bits/stdc++.h>
using namespace std;


int main(){int n;
cin>>n;
int arr[n];
int h,sum=0;
cin>>h;
for(int i=0;i<n;i++) cin>>arr[i];
for(int i=0;i<n;i++){
	if(arr[i]<=h) sum=sum+1;
	else sum=sum+2;
}
cout<<sum;

	return 0;}
