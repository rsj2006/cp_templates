#include<bits/stdc++.h>
using namespace std;


int main(){
    int n; cin>>n;
    vector<int> v(n, 0);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    
    for(int i=0; i<n; i++){
        int j=i-1;
        int temp = v[i];
        while(j>=0 && v[j]>temp){
            v[j+1] = v[j];
            j--;
        }
        j++;
        v[j] = temp;
    }
    
    for(auto &x: v){
        cout<<x<<" ";
    }
    cout<<endl;

    return 0;
}