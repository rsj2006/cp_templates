#include<bits/stdc++.h>
using namespace std;
int main(){int t;
cin>>t;
while(t--){
string s;int k;int p=0;
cin>>s;
for(int i=0;i<6;i++){
	if(s[i]<'Z'&&s[i]>'A') {k=0;
		for(int j=(i-1);j>=0;j--){
			if((s[j]-32)==s[i]) {
				k=1;break;
			}
		}
		if(k==0){p=1;cout<<"NO"<<endl;
			break;
		}
	}
}
if(p==0) cout<<"YES"<<endl;
	
}return 0;
}