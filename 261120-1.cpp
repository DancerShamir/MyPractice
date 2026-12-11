#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(1);
    vector <int> m(2,2);
    cout<<m.at(1)<<endl;
    return 0;
}