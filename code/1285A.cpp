#include<bits/stdc++.h>
using namespace std;
int sum1(int k){int sum=0;
for(int i=0;i<k;i++){
	sum=sum+pow(10,i);
}return sum;}

int main(){int n;int c=0,m=0;
cin>>n;
string s;
cin>>s;
for(int i=0;i<n;i++){if(s[i]=='L') c++;
	else m++;

}
cout<<1+m+c;
return 0;
}
