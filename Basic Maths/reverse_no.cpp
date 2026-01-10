#include <bits/stdc++.h>
using namespace std;

void rev(int n)
{
    int rev = 0;
    int r = 0;
    int temp = n;
    while (n != 0)
    {
        r = n % 10;
        n = n / 10;
        rev = (rev * 10) + r;
    }

    cout << "The reverse of " << temp << " is " << rev;
}

int main()
{
    int n = 123;
    rev(n);
}