// Use constructor to initialize array inside class
#include<iostream>
using namespace std;

class Numbers
{
public:
    int arr[3];

    Numbers()
    {
        arr[0] = 10;
        arr[1] = 20;
        arr[2] = 30;
    }
    void show()
    {
        for(int i=0;i<3;i++)
        {
            cout<<arr[i]<<" ";
        }
    }
};

int main()
{
    Numbers n;

    n.show();
    return 0;
}