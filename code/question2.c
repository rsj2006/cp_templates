#include<stdio.h>


int main(){
    int n,m;
    printf("enter size of array 1st\n");
    scanf("%d" , &n);
    printf("enter size of array 2\n");
    scanf("%d" , &m);
    int arr[n],brr[m];
    int c[n+m];
    for(int i=0;i<n;i++)scanf("%d", &arr[i]);
        for(int i=0;i<m;i++)scanf("%d", &brr[i]);
        int i=0;int j=0;
        while((i!=n)||(j!=n)){printf("%d %d \n",i,j);
            if(i!=n&&j!=m){
                if(arr[i]>brr[j]){c[i+j]=arr[i];i++;}
                else {c[i+j]=brr[j];j++;}
            }
            else if(i==n){c[i+j]=brr[j];j++;}
            else {c[i+j]=arr[i];i++;}
           
        }
        for(int k=0;k<n+m;k++)printf("%d ",c[k]);

    return 0;}