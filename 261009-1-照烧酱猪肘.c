#include<stdio.h>
int main(){
    int x,y;
    scanf("%d %d",&x,&y);
    int day=0;
    int cha=0;
    cha=y-x;
    if(cha %2!=0){
        y++;
    }
    day=(y-x)/2;
    printf("%d\n",day);
    return 0;
}