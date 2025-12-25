#include<bits/stdc++.h>
using namespace std;


int main(){
int x;
cin>>x;
int c=0;
for(int i=0;i<x;i++){
	string s;
	cin>>s;
	if(s[1]=='+') c++;
	else if (s[1]=='-') c--;
} 
cout<<c;

	return 0;}
