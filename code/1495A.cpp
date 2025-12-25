#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    bool e = false;
    cin >> n;
    int plus = 0, minus = 0;
    multiset<pair<int, int>> mp;

    for (int i = 0; i < n; i++) {e=0;
        char ch;
        cin >> ch;
        if (ch == '+') {
            int a, b;
            cin >> a >> b;
            mp.insert({a, b});
            plus++;
             int t = plus - minus;
  vector<pair<int,int>> v(mp.begin(),mp.end());
  if(t<=1) {cout<<"NO"<<endl;continue;}
  else {
    int m=INT_MAX;
    for(int i=0;i<v.size();i++) m=min(m,v[i].second);

    for(int i=0;i<v.size();i++) {if(m<v[i].first) cout<<"YES"<<endl;e=1;}
        if(e!=1) cout<<"NO"<<endl;
  }

        } else {
            int a, b;
            cin >> a >> b;
            auto it = mp.find({a, b});
            mp.erase(*it);
            minus++;
             int t = plus - minus;
             vector<pair<int,int>> v(mp.begin(),mp.end());
  if(t<=1) {cout<<"NO"<<endl;continue;}
  else {
    int m=INT_MAX;
    for(int i=0;i<v.size();i++) m=min(m,v[i].second);

    for(int i=0;i<v.size();i++) {if(m<v[i].first) cout<<"YES"<<endl;e=1;}
        if(e!=1) cout<<"NO"<<endl;
  }
       }}

   
    return 0;
}
