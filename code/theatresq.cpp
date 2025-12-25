#include<bits/stdc++.h>
using namespace std;

int main(){int n;int m,a;cin>>n>>m>>a;
if((n<=a)&&(m<=a)) cout<<1;
else if(n<=a) {if(m%a!=0) cout<<m/a+1;else cout<<m/a;}
else if(m<=a) { if(n%a!=0) cout<<n/a+1;else cout<<n/a;}
else {if((n%a!=0)&&(m%a!=0)) cout<<(n/a+1)*1LL*(m/a+1);
else if((n%a==0)&&(m%a!=0)) cout<<n/a*1LL*(m/a+1);
else if((m%a==0)&&(n%a!=0)) cout<<m/a*1ll*(n/a+1);
else cout<<(m/a)*(n/a)*1LL;}


return 0;
}
