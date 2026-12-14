#include<stdio.h>
int main (){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n*n;i++){
        if(i<10){
            printf("0%d",i);
        }
        else{
            printf("%d",i);
        }
        if(i%n==0){
            printf("\n");
        }
}
    printf("\n");
    int num =1;
    for(int k=0,j=n-1;k<n;k++,j--){
        for(int l=0,p=j;l<n;l++,p--){
            if(p<=0){
                if(num<10){
                    printf("0%d",num);
                }
                else{
                    printf("%d",num);
                }
                num++;
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}