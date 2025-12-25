#include<bits/stdc++.h>
using namespace std;

int main(){int n;cin>>n;
while(n--){
	int t;int k=0;
	cin>>t;
	string s;
	cin>>s;
	if(t==1) cout<<"-1 -1"<<endl;
	else{
		for(int i=0;i<t;i++){
			if(s[i]=='a'){
				if( s[i+1]=='b') {k=1;cout<<i+1<<" "<<i+2<<endl;break;}
				else {continue;}
			}if(s[i]=='b'){
				if( s[i+1]=='a') {k=1;cout<<i+1<<" "<<i+2<<endl;break;}
				else {continue;}
			}
		}if(k==0) cout<<"-1 -1"<<endl;
	}
}

return 0;
}
