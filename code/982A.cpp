#include<bits/stdc++.h>
using namespace std;

// int N=1e6+3;
int main(){int n;
cin>>n;
string s;
cin>>s;
bool e=0;
bool t=0;
for(int i=0;i<n-1;i++){if(s[i]==s[i+1]&&s[i]=='1') {e=1;break;}
if(s[i]==s[i+1]&&s[i]=='0'){int j;
for(j=i+1;j<n;j++)if(s[j]!=s[i]) break;
if((j-i)!=2) {t=1;break;}
else i=j-1;

}



}
if(e==0&&t==0) cout<<"YES";
else cout<<"NO";



	return 0;
}
