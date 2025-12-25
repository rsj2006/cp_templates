#include<bits/stdc++.h>
using namespace std;

int main(){int t;
cin>>t;
while(t--){string s;
cin>>s;
int m=INT_MAX;
int n=s.size();
int g=INT_MAX;
int k,sum=0,erase=0;

for(int i=0;i<n;i++){int m=0;
	if(s[i+1]==s[i]){int j;
		for( j=i+1;j<n;j++){
			if(s[j]!=s[i]) break;
			else m++;
		}i=j;
		if(m>0) g=min(g,m);
	}
}

for(int i=0;i<n;i++){int m=0;
	if(s[i+1]==s[i]){int j;
		for( j=i+1;j<n;j++){
			if(s[j]!=s[i]) break;
			else m++;
		}
		if(m==g) if(m>1) sum+=2*(m+1);else sum+=m+1;
		i=j;
		
	}
}
if(s[0]=='0'){for(int i=0;i<n;i++){
	if(s[i]=='1') {k=i;break;}
}

}

else k=0;


if(k>=1) {erase+=k-1;}
int h=k+1;
for(int i=k+1;i<n;i++){
	if(s[i]=='1'){
		k=i-h;if(k==0) erase+=1;
		if(k>=1) {erase+=k-1;}h=i+1;
	}
}if((n-h-1)>=1) erase+=n-h-1;

if(sum==0) sum=1;
cout<<erase<<" "<<sum<<endl;

}
	return 0;

}