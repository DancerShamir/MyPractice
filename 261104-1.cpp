#include<iostream>
using namespace std;
int main(){
    int n;
    int num[3];
    int price[3];
    int cost[3];
    int max=0;
    cin>>n;
    for(int i=0;i<3;i++){
        cin>>num[i];
        cin>>price[i];
        if(n%num[i]==0){
            cost[i]=n/num[i]*price;
        }
        else{
            cost[i]=(n/num[i]+1)*price;
        }
        if(cost[i]>max) max=cost[i];
    }
    cout<<max<<endl;
    return 0
}