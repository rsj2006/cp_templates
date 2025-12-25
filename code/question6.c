#include<stdio.h>


int main(){
    int n;
    scanf("%d",&n);
    int a[n],b[n];
    for(int i=0;i<n;i++)a[i]=i+1;
    for(int i=0;i<n;i++)scanf("%d",&b[i]);

    int m;
    int t;
    for(int i=0;i<n;i++){
        int p=a[i];
        int c=0;
        for(int j=0;j<n;j++){
            if(b[j]==p&&c==0)c=1;
            else if(b[j]==p)c=2;
        }
        if(c==2)t=p;
        else if(c==0)m=p;
    }printf("%d came twice",t);
printf("\n%d is missing",m);
    

    return 0;}