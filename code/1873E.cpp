#include<bits/stdc++.h>
using namespace std;


int main()
{
	int t;
	cin>>t;
	while(t--){
		int n,x;int i=0,m;
		cin>>n>>x;
		int arr[n];

		for(int o=0;o<n;o++){
			cin>>arr[o];
		}
		
		sort(arr,arr+n);
		while(x>0&&i<n-1){int k=0;
			for(i=0;i<n;i++){if(arr[i]==arr[0]){
				k++;
			} 
			else break;

			}
			m=arr[i-1];int l=arr[i]-arr[0];
			for(int e=0;e<i;e++) arr[e]=arr[i];
				x=x-k*l;
			if((i==n-1)&&(x>0)){
				cout<<arr[i]+x/n<<endl;
			}

		}
		if(x==0) cout<<arr[i]<<endl;
		else cout<<m<<endl;


	}
	return 0;}

