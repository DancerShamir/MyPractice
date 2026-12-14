#include<stdio.h>
//定义c函数，输入两个整形sum和n
//如果n为0，返回值为0
//从sum开始阶乘n个数
//从1开始阶乘n个数
int c(int sum,int n){
    int back=0;
    if(n==0||sum==n){
        back=1;
    }
    else{
        int n1=1;
        for(int i=0;i<n;i++,sum--){
            n1*=sum;
        }
        int n2=1;
        for(int i=1;i<=n;i++){
            n2*=i;
        }
        back=n1/n2;
    }
    return back;
}
int main(){
    int n;
    scanf("%d",&n);
    //定义num1=n表示踏一步的次数，num2=0表示踏两步的次数，计算c（num1+num2）num2，加入sum中，
    //num1-2，num2+1
    int num1=n;
    int num2=0;
    int num=0;
    for(;num1>=0;){
        num+=c((num1+num2),num2);
        num1-=2;
        num2+=1;
    }
    printf("%d",num);
    return 0;
}