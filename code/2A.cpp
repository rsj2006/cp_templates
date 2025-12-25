#include <bits/stdc++.h>
using namespace std;

 
 

int main() {int t;
cin>>t;bool o=0;
while(t--){if(o==1)cout<<endl;int n,k;o=1;
cin>>n>>k;
int arr[n];
int ct[11];
for(int i=0;i<11;i++) ct[i]=0;
for(int i=0;i<n;i++) {cin>>arr[i];ct[arr[i]]++;}
    // cout<<ct[7]<<endl;
bool e=0;
    int l=10/k;
for(int i=1;i<=l;i++) {if(ct[k*i]>0) {cout<<"0";e=1;break;}}
if(e==1) continue;
bool e1=0,e2=0,e3=0,e4=0;
for(int i=1;i<=l;i++) {if(ct[k*i-1]>0){ cout<<"1";e1=1;break;}}
if(e1==1) continue;
for(int i=1;i<=l;i++) if(ct[k*i-2]>0){ e2=1;break;}
if(e2==1) {cout<<"2";continue;}
for(int i=1;i<=l;i++) {if(ct[k*i-3]>0) {cout<<"3";e3=1;break;}}
if(e3==1) continue;
for(int i=1;i<=l;i++) {if(ct[k*i-4]>0) {cout<<"4";e4=1;break;}}
if(e4==1) continue;
cout<<endl;
}

return 0;  }