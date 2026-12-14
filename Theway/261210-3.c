#include<stdio.h>
struct std{
    char a[20];
    int b;
    int c;
}std[11];
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s%d%d",std[i].a,&std[i].b,&std[i].c);
    }
    int m;
    scanf("%d",&m);
    for (int i=0;i<m;i++);
    
    return 0;
}
