#include <bits/stdc++.h>
using namespace std;
 
 
int main() {int t;
cin>>t;
while(t--){int n,k;
cin>>n>>k;
string s;
cin>>s;
int steps=0;

for (int i=0;i<n;i++){
if(s[i]=='B'){int j=0;
    for( j=i;j<min(i+k,n);j++){
        int black=0;
        if(s[j]=='B'){s[j]='W';black++;}
    
    }
    
    i=j-1;steps++;
}
}
   cout<<steps<<endl;




   }
return 0;  }