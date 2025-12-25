#include<bits/stdc++.h>
using namespace std;
 
 
int main(){string s="Timur";
 
int t;
cin>>t;
while(t--){int n,k,p;
cin>>n;
if(n==5){
	string l;
	cin>>l;
	for(int i=0;i<n;i++){ k=0,p=0;
		for(int j=0;j<n;j++){
			if(l[i]==s[j] ) {k=1;
				break;
			}
			else continue;
		}
		if (k==1) continue;
		else {
			p=1;cout<<"NO"<<endl;break;
		}
	}if(p==0) cout<<"YES"<<endl;
}
else {
	string p;
	cin>>p;
	cout<<"NO"<<endl;
}

}

	return 0;
}