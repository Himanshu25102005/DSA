#include <iostream>
using namespace std;

bool palindrome(int n)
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

    if (temp == rev)
        return true;
    else
        return false;
}

int main()
{
    int n = 323;
    cout << palindrome(n);
}