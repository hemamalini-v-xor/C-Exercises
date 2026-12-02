#include<iostream>
using namespace std;

class Point
{
    public:
        int x,y;
        Point( int a, int b)
        {
            x=a;
            y=b;
        }

};

ostream& operator<<(ostream& out, Point p)
{
    out<<"("<<p.x<<","<<p.y<< ")"<<endl;
    return out;
}

int main()
{
    Point p1(2,3);
    cout<<p1;
    return 0;
}