#include<stdio.h>
#include<string.h>

struct std {
    char name[10];
    int s1;
    int s2;
    int s3;
}std[1005];
int cmp(struct std c1,struct std c2){
    int flag=0;
    if(c1.s1-c2.s1<=5&&c1.s1-c2.s1>=-5&&c1.s2-c2.s2>=-5&&c1.s2-c2.s2<=5&&c1.s3-c2.s3>=-5&&c1.s3-c2.s3<=5&&c1.s1+c1.s2+c1.s3-c2.s1-c2.s2-c2.s3<=10&&c1.s1+c1.s2+c1.s3-c2.s1-c2.s2-c2.s3>=-10){
        flag=1;
    }
    return flag;
}

int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s%d%d%d",std[i].name,&std[i].s1,&std[i].s2,&std[i].s3);
    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            int flag=cmp(std[i],std[j]);
            if(flag==1){
                printf("%s %s\n",std[i].name,std[j].name);
                }
            }
    } 
    return 0;
}