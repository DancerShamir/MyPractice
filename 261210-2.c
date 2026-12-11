#include<stdio.h>
struct complex{
    double real;
    double imag;
};
struct complex add(struct complex c1,struct complex c2);
void output(struct complex c); 
void input(struct complex* p);

int main(){
    struct complex c1,c2;
    input(&c1);
    input(&c2);
    struct complex c3=add(c1,c2);
    output(c1);
    output(c2);
    output(c3);
    return 0;
}

void input(struct complex* p){
    scanf("%lf%lf",&p->real,&p->imag);
};

void output(struct complex c){
    if(c.imag<0){
        printf("%lf-%lfi\n",c.real,-c.imag);
    }
    else if(c.imag>0){
        printf("%lf+%lfi\n",c.real,c.imag);
    }
    else{
        printf("%lf\n",c.real);
    }
};

struct complex add(struct complex c1,struct complex c2){
    struct complex c={c1.real+c2.real,c1.imag+c2.imag};
    return c;
};