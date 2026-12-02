#include<iostream>
using namespace std;

class Complex{
    public:
        int real;
        int img;
        Complex(int r=0, int i=0){
            real=r;
            img=i;
        }

        void display(){
            cout<<"Sum of complex numbers= "<<real<<"+"<<img<<"i"<<endl;
        }
        Complex operator + (Complex &c){
            Complex temp;
            temp.real= real+ c.real;//real=this->real and c.real=c2.real
            temp.img= img+ c.img;
            return temp;
        }

};


int main(){
    Complex c1(3,4), c2(2,3);
    Complex c3= c1+c2; //c1.operator+(c2)
    c3.display();
    return 0;
}