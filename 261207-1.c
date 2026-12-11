#include<stdio.h>
#include<string.h>
struct stu{
    long no;
    char name [20];
    char gender;
    int age;
} stu1;
int main(){
    char name1 [20];
    stu1.no=2026;
    strcpy_s(name1,"tiancai");
    return 0;
}