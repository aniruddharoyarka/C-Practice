#include <iostream>
using namespace std;

int main()
{
    int n,flag=1;
    cin >> n;
    if(n<2)
    {
        flag=0;
    }
    else
    {
        for(int i=2;n>i;i++)
        {
            if(n%i==0)
            {
                flag=0;
                break;
            }
        }
    }
    if(flag)
        cout << n << " is a prime number";
    else
        cout << n << " is not a prime number";
}
