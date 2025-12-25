#include<bits/stdc++.h>
using namespace std;


int main(){int t;
cin>>t;
while(t--){int n;cin>>n;long long int count=0;
int a[n],b[n];
for(int i=0;i<n;i++) cin>>a[i];
	for(int i=0;i<n;i++) cin>>b[i];
		int m=a[0];
	for(int i=0;i<n;i++)
	{
		if(a[i]<m) m=a[i];
		else continue;
	
	}
	int k=b[0];
	for(int i=0;i<n;i++)
	{
		if(b[i]<k) k=b[i];
	}

	for(int i=0;i<n;i++)
	{ int l=a[i]-m;
int h=b[i]-k;
		if(h>0&&l>0) {
			if(h>l) count =count +h;
			else count =count +l;
		}
		else if(h>0&&l==0) count =count +h;
		else if(l>0&&h==0) count =count+l;
		else if(l==0&&h==0) continue;
	}
	cout<<count<<endl;
}
	return 0;}
