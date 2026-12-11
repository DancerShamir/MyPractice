#include<iostream>
using namespace std;
int main(){
    int num[32]={};
    int n;
    cin>>n;
    for(int i=31;n!=0;n/=2,i--){
        num[i]=n%2;
    }
    int fin[32]={};
    for(int i=0,j=16;i<16;i++,j++){
        fin[i]=num[j];
    }
    for(int i=0,j=16;i<16;i++,j++){
        fin[j]=num[i];
    }
    int newnum=0;
    for(int i=0;i<32;i++){
        newnum*=2;
        newnum+=fin[i];
    }
    cout<<newnum<<endl;
    system("pause");
    return 0;
}