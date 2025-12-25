#include<bits/stdc++.h>
using namespace std;
 
 	int main(){int t=1;
// cin>>t;
while(t--){int a1,a2,k1,k2,n;
cin>>a1>>a2>>k1>>k2>>n;
int p=n;
int max1=0,min1=0;
int c=a1*k1;
int d=a2*k2;
if(c+d<=n) cout<<a1+a2;
else if(c<n&&d<n){if(a1>a2) {max1+=a1;n=n-c;max1+=n/k2;}
else {max1+=a2;n=n-d;max1+=n/k1;}
}
else if(c<n){{max1+=a1;n=n-c;max1+=n/k2;}

}
else if(d<n){{ max1+=a2;n=n-d;max1+=n/k1;}


}
else {if(k1<k2) max1+=n/k1;
else max1+=n/k2;

}

c=c-a1;
d=d-a2;
n=p;
n=n-(c+d);
min1=max(min(a1+a2,n),0);
cout<<min1<<" "<<max1;


}
	
 
 
	return 0;
 
}
