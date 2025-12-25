#include <bits/stdc++.h>
using namespace std;


int main()
{
int n;
cin>>n;
int arr[n];
int m=INT_MIN;
for(int i=0;i<n;i++) { cin>>arr[i];}
	sort(arr,arr+n);
	for(int i=0;i<n;i++){int j;
		for( j=i+1;j<n;j++){
			if(arr[j]!=arr[i]) break;

		}
		i=j-1;m=max(j-i,m);
	}
	cout<<m;

return 0;
}
