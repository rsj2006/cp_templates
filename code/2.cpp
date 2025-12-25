#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,m,m1;
	int p=0;
	int y=0;
	cin>>n;
	for(int i=0;i<n;i++){int j;m=0;
		m1=0;

	    cin>>j;
	    long int arr[j];
	    long int brr[j];
	    for(int k=0;k<j;k++ ) cin>>arr[k];
	      for(int l=0;l<j;l++ ) cin>>brr[l];
	      for(int h=0;h<j;h++){int k=p;
	          if (arr[h]==0&&k==0){ p=h-k;
	      y=1;
	         m=max(p,k);}
	         if (arr[h]==0&&k!=0){ p=h-k-1;
	      y=1;
	         m=max(p,k);}
	      }
	      if (y==0) m=j;
	      
	p=0;
	 for(int h=0;h<j;h++){int k=p;
	          if (brr[h]==0&&k==0){ p=h-k;y=2;
	         m1=max(p,k);}
	             if (brr[h]==0&&k!=0){ p=h-k-1;y=2;
	         m1=max(p,k);}
	      }
	      if (y==0) m1=j;
	
	if (m>m1) cout<<"om"<<endl;
	else if (m==m1) cout<<"draw"<<endl;
	else if (m<m1) cout<<"addy"<<endl;}
	
	return 0;
}
