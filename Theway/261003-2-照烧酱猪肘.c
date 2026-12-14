#include<stdio.h>
#include<string.h>
int main(){
    //输入N
    int N;
    scanf("%d",&N);
    //申请N个内存，创建数组，输入数字
    int *A=(int*)malloc(N*sizeof(int));
    for(int i=0;i<N;i++){
        scanf("%d",&A[i]);
    }
    //循环每个项，复合循环，是否数组中有两个项可以相加等于该项，count++
    int count=0;
    for(int i=0;i<N;i++){
        int now=A[i];
        for(int j=0;j<N;j++){
            for(int k=0;k<N;k++){
                if(j!=k&&A[j]+A[k]==now){
                    count++;
                    break;
                }
            }
        }
    }
    //释放内存，输出count
    free(A);
    printf("%d\n",count);
}