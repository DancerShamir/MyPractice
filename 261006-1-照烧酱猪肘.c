#include<stdio.h>
#include<stdlib.h>
int main(){
    int N;
    int max=0;
    scanf("%d",&N);
    int *A=(int*)malloc(N*sizeof(int));
    for(int i=0;i<N;i++){
        scanf("%d",&A[i]);
    }
    int count=0;
    int j=0;
    int *num=(int*)malloc(N*sizeof(int));
    for(int i=0;i<N;i++){
        if(i>=1&&A[i]-A[i-1]==1){
            count++;
        }
        else{
            num[j]=count+1;
            j++;
            count=0;
        }
        
        for(int k=0;k<j;k++){
            if(num[k]>max){
                max=num[k];
            }
        }
    }   
        printf("%d\n", max);
    free(A);
    free(num);
    return 0;
}