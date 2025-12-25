#include<bits/stdc++.h>
using namespace std;

int main(){int t;cin>>t;
while(t--){
	string s;
	cin>>s;
int p;
for(int i=0;i<9;i++){
	if(s[i]=='1') {p=1;break;}
	if(s[i]=='3') {p=0;break;}}
	if(p==0) cout<<"31"<<endl;
	else cout<<"13"<<endl;




}return 0;
}
