#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	for(int i=0;i<n;i++){int sum=0;
	    int t,p,s;
	    cin>>t>>p>>s;
	    if(t*p<=s) cout<<t*p*p<<endl;
	    else {int h;
	       while((s/p)>0){ h=s/p;
	         sum=sum+h*p*p;
	        
	        s=s-h*p;}
	        sum=sum+s*s;
	        cout<<sum<<endl;
	    }
	    
	}
	return 0;
}
