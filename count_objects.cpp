// Count how many objects are created using constructor

#include<iostream>
using namespace std;

class Test
{
public:
    static int count;

    Test()
    {
        count++;
        cout<<"Object created: "<<count<<endl;
    }
};

int Test::count = 0;

int main()
{
    Test t1;
    Test t2;
    Test t3;

    return 0;
}