#include <bits/stdc++.h>
using namespace std;

vector<int> conquer(vector<int> fp,vector<int> sp,vector<int>& a){
  vector<int> ans(4);

  if(a[fp[1]]-a[fp[0]] < a[sp[1]]-a[sp[0]]){
    ans[0]=sp[0];
    ans[1]=sp[1];
  }else{
    ans[0]=fp[0];
    ans[1]=fp[1];
  }

  if(a[ans[1]]-a[ans[0]] < a[sp[3]]-a[fp[2]]){
    ans[0]=fp[2];
    ans[1]=sp[3];
  }

  if(a[fp[2]]<a[sp[2]]){
    ans[2]=fp[2];
  }else{
    ans[2]=sp[2];
  }

  if(a[fp[3]]>a[sp[3]]){
    ans[3]=fp[3];
  }else{
    ans[3]=sp[3];
  }

  return ans;
}

vector<int> divide(int l,int r,vector<int>& a){
  if(r==l){
    return {l,r,l,r};
  }
  if(r>l){
    int m=(r+l)/2;
    vector<int> fp=divide(l,m,a);
    vector<int> sp=divide(m+1,r,a);
    vector<int> ans=conquer(fp,sp,a);
    return ans;
  }
}

int main(){
  int n; cin>>n;
  vector<int> a(n);

  for(int i=0;i<n;i++) cin>>a[i];

  vector<int> profit=divide(0,n-1,a);
  if(profit[0]==profit[1]){
    cout<<"impossible"<<endl;
  }
  else{
    cout<<"BuyDay: "<<profit[0]+1<<endl;
    cout<<"SellDay: "<<profit[1]+1<<endl;
    cout<<"Profit: "<<a[profit[1]]-a[profit[0]]<<endl;
  }
}