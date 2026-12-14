#include<stdio.h>
int main(){
    int n,i;
    int a[1005];
    int sum=0,max,min;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    max=a[0];
    min=a[0];
    for(i=1;i<n;i++){
        if(a[i]>max) max=a[i];
        if(a[i]<min) min=a[i];
    }
    double avg=(sum-max-min)*1.0/(n-2);
    printf("%.2f\n",avg);
    return 0;
}