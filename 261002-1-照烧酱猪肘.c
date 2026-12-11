#include<stdio.h>
#include<stdlib.h>
    int main(){
        //接收N
        int N;
        scanf("%d",&N);
        
        //循环n次，创造数组A[][]，，申请N*N个内存（int）
        int **A=(int**)malloc(N*sizeof(int*));
        for(int i=0;i<N;i++){
            A[i]=(int*)malloc(N*sizeof(int));
        }
        //输入数据
        for(int i=0;i<N;i++){
            for(int j=0;j<N;j++){
                A[i][j]=0;
            }
        }
        for(int i=0;i<N;i++){
            scanf("%d",&A[i][0]);
            for(int j=1;j<=A[i][0];j++){
                scanf("%d",&A[i][j]);
            }
        }

        //循环n次，创造numi，记录被提及的次数
        int *numi=(int*)malloc(N*sizeof(int));
        for (int i=0;i<N;i++){
            numi[i]=0;
        }
        //复合循环，每次第numi+1
        for(int i=0;i<N*N;i++){
            numi[0]++;
            for(int j=0;j<=A[0][0];j++){
                numi[A[0][j]-1]++;
                for(int k=0;k<=A[A[0][j]-1][0];k++){
                    numi[A[A[0][j]-1][k]-1]++;
                }
            }
        }
        //循环n次，记录为0的num
        int count=0;
        for(int i=0;i<N;i++){
            if(numi[i]==0){
                count++;
            }
        }
        //记得释放内存
        for(int i=0;i<N;i++){
            free(A[i]);
        }
        free(A);
        free(numi);
        printf("%d\n",N-count);
        return 0;
    }