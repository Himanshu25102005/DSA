#include <bits/stdc++.h>
using namespace std;

int func(int n)
{
    if (n==0)
        return 0;
    int initial = n % 10;

    int final = func(n / 10);

    return initial + final;
}

int main()
{
    int n = 12345;
    cout<<"Sum of digits of the number "<<n<<" is "<<func(n);
}