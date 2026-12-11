#include<stdio.h>
void swap(int* a, int* b) {
    int t;
    t = *b ;
    *b=*a;
    *a = t;
}
int main() {
    int a=3,b=4;
    swap(&a,&b);
    printf("a=%d,b=%d",a,b);
}
