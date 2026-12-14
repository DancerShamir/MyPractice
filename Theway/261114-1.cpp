#include<iostream>
#include<string>
using namespace std;
struct s{
    string a;
    int y;
    int m;
    int d;
    int flag=1;
};
int main(){
    s birth[101];
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        scanf("%s%d%d%d",&birth[i].a,&birth[i].y,&birth[i].m,&birth[i].d);
    }
    for(int i=0;i<n;i++){
        int max;
        for(int j=0;j<n;j++){
            if(birth[j].flag==1){
                max=j;
                break;
            }
        }
        for(int j=max+1;j<n;j++){
            if(birth[i].y<birth[max].y){
                max=j;
            }
            else if(birth[i].y==birth[max].y){
                if(birth[i].m<birth[max].m){
                    max=j;
                }
                else if(birth[i].m==birth[max].m){
                    if(birth[i].d<birth[max].d){
                        max=j;
                    }
                    else if(birth[i].d==birth[max].d){
                        max=j;
                    }
                }
            }
        }
        printf("%s",birth[max].a);
    }
    return 0;
}