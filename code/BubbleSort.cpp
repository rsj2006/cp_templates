#include<bits/stdc++.h>
using namespace std;


int main(){
    
    int n; cin>>n;
    vector<int> v(n, 0);
    
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if(v[i]>v[j]){
                int ask = v[i];
                v[i] = v[j];
                v[j] = ask;
            }
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    return 0;
}