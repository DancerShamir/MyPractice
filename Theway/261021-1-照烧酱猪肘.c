#include<stdio.h>
int num[100005];
int main (){
    int N;
    scanf("%d",&N);
    int n=1;
    scanf("%d",&num[0]);
    for(int i=1;getchar()!=10;i++){
        scanf("%d",&num[i]);
        n++;
    }
    int true=0;
    //循环读取num里每个数，并按这个数（设置两个变量i进程，j列数）循环输出0或1（取决于true），
    //如果j=N则j变为0并换行
    for(int i=0,j=0;i<n;i++){
        for(int process=0;process<num[i];j++,process++){
            if(j==N){
                printf("\n");
                j=0;
            }
            if(true==0){
                printf("0");
            }
            else printf("1");
        }
        if(true==1){
            true=0;
        }
        else true=1;
    }
    return 0;
}