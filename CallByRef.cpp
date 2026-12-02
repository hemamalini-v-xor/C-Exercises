#include <iostream>
using namespace std;

void increment(int &x)
{
    x = x + 1;
    cout << "Inside function: " << x << endl;
}

int main()
{
    int num = 10;

    increment(num);

    cout << "After function call: " << num << endl;

    return 0;
}