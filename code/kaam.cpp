#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){long long k;
	    int d1,d2;
	   cin>>k>>d1>>d2;
	  if(k>3){ int n;
	   if((k-3)%4==1) n=2;
	     else if((k-3)%4==2) n=6;
	     else if((k-3)%4==3) n=14;
	     else n=0;
	     
	     long long sum =20*((k-3)/4) +n;
	      if((sum+d1+d2+(d1+d2)%10)%3==0) cout<<"YES"<<endl;
	      else cout<<"NO"<<endl;
	  }
	  else{
	      if((d1+d2+(d1+d2)%10)%3==0) cout<<"YES"<<endl;
	      else cout<<"NO"<<endl;
	  }
	     
	   
	   
	}
	return 0;
}
