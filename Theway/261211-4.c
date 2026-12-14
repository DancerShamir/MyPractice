#include <stdio.h>
#define N 100
#include<stdlib.h>
int cmp(const void *a, const void *b){
    return *(const int*)b-*(const int*)a;
}
void input(int x[], int n);
double median(int x[], int n);
int main() {
    int x[N];
    int n;
    double ans;
    int i;
    for(i = 0; i < 2; ++i) {
    printf("Enter n: ");
    if(scanf("%d", &n) != 1 || n < 1 || n > N) {
    printf("invalid input\n");
    return 1;
    }
    printf("input %d numbers:\n", n);
    input(x, n);
    ans = median(x, n);
    printf("中值：%g\n\n", ans);
    }
    return 0;
}
// 待补足：函数input定义
void input(int x[], int n){
    for(int i=0;i<n;i++){
        scanf("%d",&x[i]);
    }
}
// 待补足：函数median定义
double median(int x[], int n){
    double mid;
    qsort(x,n,sizeof(int),cmp);
    if(n%2==0){
        mid=(double)(x[n/2-1]+x[n/2])/2;
    }
    else{
        mid=x[n/2];
    }
    return mid;
}