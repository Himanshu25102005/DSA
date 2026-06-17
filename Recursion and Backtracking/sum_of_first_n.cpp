#include <iostream>
using namespace std;

int sum(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        int add = n + sum(n - 1);
        return add;
    }
}

int main()
{
    int n = 10;
    cout << "the sum of first " << n << " numbers is :" << sum(n);
}