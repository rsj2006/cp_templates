#include <bits/stdc++.h>
using namespace std;

int dp[1005][2005];
const int mod=(int)1e9+7;


int BuildingtheSum(vector <int>& nums, int target) {
    int n=nums.size();
    int sum=0;
    for(int i=0;i<n;i++)sum+=nums[i];
    if(sum+target<0||sum-target<0)return 0;    
    
    if(abs(sum-target)%2==1)return 0;
    int psum=sum+target;
    psum/=2;
    for(int i=0;i<n+1;i++)
        for(int j=0;j<psum+5;j++)dp[i][j]=0;
    for(int i=n;i>=0;i--){
        for(int j=psum;j>=0;j--){
            if(i==n&&j);
            else if(i==n)dp[i][j]=1;
            if(i==n)continue;
            if(j-nums[i]>=0)dp[i][j]+=dp[i+1][j-nums[i]];
            dp[i][j]%=mod;
            dp[i][j]+=dp[i+1][j];
            dp[i][j]%=mod;
        }
    }
    return dp[0][psum];
}



int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n;
	cin >> n;
	int target;
	cin >> target;
	vector <int> nums(n);
	for (auto &i : nums)
		cin >> i;
	cout << BuildingtheSum(nums, target);
}