#include<iostream>
using namespace std;

class Shape{
    public:
    virtual void draw()=0;
};

class Circle: public Shape{
    public:
    void draw(){
        cout<<"Drawing Circle\n";
    }
};

class Square: public Shape{
    public:
    void draw(){
        cout<<"Drawing Square\n";
    }
};

int main()
{
    Shape* s1=new Circle();
    Square s2;
    s1->draw();
    s2.draw();
    delete s1;
    return 0;
}