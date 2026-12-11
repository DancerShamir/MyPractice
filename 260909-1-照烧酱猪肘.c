#include<stdio.h>
#include<stdlib.h>
int main (){
    int m;
    scanf("%d",&m);
    int h,l;
    for(h=1;h<=m;h++){
        for(l=1;l<=m;l++){
            if(h==l||l==1||l==m){
                printf("+");
            }
            else{
                printf("-");
            }
        }
        printf("\n");
    }


}