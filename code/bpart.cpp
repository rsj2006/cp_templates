#include <bits/stdc++.h>
using namespace std;

void conquer(int l,int m,int r,int& buy,int& sell,vector<int>& a){
  int minin=l;
  int maxin=m+1;

  for(int i=l;i<=m;i++){
    if(a[minin]>a[i])
      minin=i;
  }
  for(int i=m+1;i<=r;i++){
    if(a[maxin]<a[i])
      maxin=i;
  }

  int profit=a[maxin]-a[minin];
  if(profit > a[sell]-a[buy]){
    buy=minin;
    sell=maxin;
  }
}

void divide(int l,int r,int& buy,int& sell,vector<int>& a){
  if(r>l){
    int m=(r+l)/2;
    divide(l,m,buy,sell,a);
    divide(m+1,r,buy,sell,a);
    conquer(l,m,r,buy,sell,a);
  }
}

int main(){
  int n; cin>>n;
  vector<int> a(n);

  for(int i=0;i<n;i++) cin>>a[i];

  int buy=0;
  int sell=0;
  divide(0,n-1,buy,sell,a);
  if(buy==sell){
    cout<<"impossible"<<endl;
  }
  else{
    cout<<"BuyDay: "<<buy+1<<endl;
    cout<<"SellDay: "<<sell+1<<endl;
    cout<<"Profit: "<<a[sell]-a[buy]<<endl;
  }
  return 0;
}