#include<bits/stdc++.h>
using namespace std;


int main(){
	int n;int count=0;
	cin>>n;
	string s;
cin>>s;
for(int i=0;i<n;i++){
	if(s[i]!='P')  {

		for(int k=1;k<n-i;k++){
			if(s[i+k]==s[i]) {s[i+k]='P';count++;}
			else break;}

		}
		else continue;

	}
	
cout<<count;
	return 0;
}
