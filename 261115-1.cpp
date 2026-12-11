#include<iostream>
#include<string>
using namespace std;
int main(){
    string a="abcd";
    a.insert(0,"oo");
    a.erase();
    string b=a.substr();
    cout<<b<<endl;
    return 0;
}