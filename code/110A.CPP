#include<iostream>
using namespace std;
void check(long long int count){int g=1;   
	while(count>0){
	int d=count%10;
	if(d==4||d==7) ;
	else {
	g=0;
	break;}
	}
	if(g==1) cout<<"YES";
	else cout<<"NO";

}
int main(){long long int x;
cin>>x;
int count=0;
while(x>0){int p=x%10;
if(p==4||p==7) count=count+1;
p=p/10;}

	
	check(count);
	return 0;

}