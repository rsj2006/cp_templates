#include<stdio.h>
int n;
int min(int a,int b){
    if(a>b)return b;else return a;
}
int dp[1000001];//it is for storing ans to decrease recursion time complexity
int rec(int index,int *arr){
    if(dp[index]!=-1)return dp[index];
    if(index==n-1)return 0;
    int ans=0;
    if(index>=n)return 0;
    ans=min(1+rec(arr[index]+index,arr),1+rec(index+1,arr));
    return dp[index]=ans;
}
int main(){
    for(int i=0;i<1000001;i++)dp[i]=-1;
    
    printf("enter size\n");
    scanf("%d" , &n);
    int arr[n];
    for(int i=0;i<n;i++)scanf("%d",&arr[i]);
    printf("%d",rec(0,arr));
    return 0;}