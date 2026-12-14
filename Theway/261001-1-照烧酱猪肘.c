#include <stdio.h>
#include<stdlib.h>
int main() {
    int x1,y1,x2,y2;
    scanf("%d %d %d %d",&x1,&y1,&x2,&y2);
    int round;
    scanf("%d",&round);
    int direction[round];
    for(int i=0;i<round;i++){
        scanf("%s",&direction[i]);
    }
    //循环，取dir中的每一个方向，翻译为xy的大小加减，判断是否能移动，步数加一
    int step=0;
    for(int i=0;i<round;i++){
        if(x1==x2&&y1==y2){
            break;
        }
        else if(x1>x2&&direction[i]=='W'){
            x1--;
            step++;
        }
        else if(x1<x2&&direction[i]=='E'){
            x1++;
            step++;
        }
        else if(y1>y2&&direction[i]=='S'){
            y1--;
            step++;
        }
        else if(y1<y2&&direction[i]=='N'){
            y1++;
            step++;
        }
    }
    //当x1==x2&&y1==y2时，输出步数
    printf("%d\n", step);
    return 0;
}