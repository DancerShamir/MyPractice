#include<stdio.h>
int main(){
    float weigh,height;
    printf("输入体重（kg）和身高（m）");
    scanf("%f %f",&weigh,&height);
    float BMI=weigh/(height*height);
    //printf("BMI=%.2f",BMI);
    if(BMI<18.5){
        printf("偏瘦");
    }
    else if(BMI<25&&BMI>=18.5){
        printf("正常");
    }
    else{
        printf("超重");
    }
    return 0;
}