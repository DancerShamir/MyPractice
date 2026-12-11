#include <stdio.h>
#include <stdlib.h>
void print_charman(int n);
int main() {
int n;
printf("Enter n: ");
scanf("%d", &n);
print_charman(n); // 函数调用
return 0;
}
void print_charman(int n){
    if(n!=0){
    int max=1;
    for(int i=1;i<n;i++){
        max+=2;
    }
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int k=0;k<cnt;k++){
            printf("          ");
        }
        for(int j=0;j<max-2*i;j++){
            printf("  O  ");
            printf("     ");
        }
        printf("\n");
        for(int k=0;k<cnt;k++){
            printf("          ");
        }
        for(int j=0;j<max-2*i;j++){
            printf(" <H> ");
            printf("     ");
        }
        printf("\n");
        for(int k=0;k<cnt;k++){
            printf("          ");
        }
        for(int j=0;j<max-2*i;j++){
            printf(" I I ");
            printf("     ");
        }
        printf("\n");
        cnt++;
    }
}
}