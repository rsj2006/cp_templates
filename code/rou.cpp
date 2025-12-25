#include <bits/stdc++.h>
using namespace std;

int main()
{	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		multiset<int> st;
		for(int i=0;i<n;i++){
			int a;cin>>a;st.insert(a);
		}
		vector<int> v(st.begin(),st.end());
		long long int attacks=0;
		long long int sum=0;
		for(auto it=v.begin();it!=v.end();){
			if(v.size()>=2){sum+=*it;auto it1=v.end();it1--;
			if(sum>=*(it1)){ attacks++;attacks+=*it;it=v.erase(it);v.erase(it1);sum=0;}
			else {attacks+=*it;it=v.erase(it);}}
			else if(sum==0&&v.size()==2 ){
				long long sum1=v[0]+v[1];
				if(sum1%2==0) attacks+=sum1/2+1;
				else attacks+=sum1/2+2;break;
			}
			else if(v.size()==2){v[0]+=sum;
				if(v[0]>v[1]) swap(v[0],v[1]);
				long long sum1=*it+*(++it);
				if(sum1%2==0) attacks+=sum1/2+1;
				else attacks+=sum1/2+2;break;
			}
			else{
			    if(sum==0) {				if(v[0]%2==0) attacks+=v[0]/2+1;
				else attacks+=v[0]/2+2;break;}
			else if(sum>=v[0]) {attacks+=1;break;}
				else {				if(v[0]%2==0) attacks+=v[0]/2+1-sum;
				else attacks+=v[0]/2+2-sum;break;
				}
			}
		}

		cout<<attacks<<endl;

	}
	return 0;
}