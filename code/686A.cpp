#include<bits/stdc++.h>
using namespace std;

int main(){int n;int m=0;
long long int x;
cin>>n>>x;
while(n--){
	char c;
	cin>>c;
	int a;
	cin>>a;
	if(c=='+'){
		x=x+a;

	}
	if(c=='-'){
		if(x>=a){
			x=x-a;
		}
		else m++;
	}

}
cout<<x<<" "<<m;
return 0;
}
