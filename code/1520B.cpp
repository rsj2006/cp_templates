#include<bits/stdc++.h>
using namespace std;
int sum1(int k){int sum=0;
for(int i=0;i<k;i++){
	sum=sum+pow(10,i);
}return sum;}

int main(){string s="Timur";

int t;
cin>>t;
while(t--){int n;
cin>>n;
int x=n;int k=0;
while(x>0){
	x=x/10;
	k++;
	
}
int l=n/sum1(k);
int sum=0;
for(int i=1;i<k;i++){
sum+=(pow(10,i)-1)/sum1(i);
}
cout<<sum+l<<endl;

}return 0;
}
