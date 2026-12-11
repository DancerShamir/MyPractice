#include<iostream>
using namespace std;
int main(){
    FILE *fp=fopen("261124-FileTry.txt","r");
    if(fp==NULL)printf("打开失败");
    char a[256];
    char b[256];
    char c[256];
    fscanf(fp,"%s%s%s",a,b,c);
    printf("%s %s %s",a,b,c);
    return 0;
}