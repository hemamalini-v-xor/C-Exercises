#include<iostream>
extern "C" int add_num(int a, int b);
using namespace std;

int main(){
    int result= add_num(10,15);
    cout<<"The sum is: "<<result<<endl;
    return 0;

}