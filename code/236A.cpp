#include<bits/stdc++.h>
using namespace std;


int main(){string s;
cin>>s;
int p=s.size();
int count =1;
for(int i=1;i<p;i++){int k=0;
	for(int j=i-1;j>=0;j--){
	if (s[j]==s[i]){k=1;break;}}
	
	if(k==0) count++;


}
if(count%2==0) cout<<"CHAT WITH HER!";
else cout<<"IGNORE HIM!";

	return 0;
}
