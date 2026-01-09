#include <iostream>
using namespace std;

int count_dig(int n)
{
    int sum = 0;
    int rem;
    int count = 0;
    while (n != 0)
    {
        n = n / 10;
        count = count + 1;
    }
    return count;
}

int main()
{
    int n = 192829;
    cout << " the number of digits in " << n << " are " << count_dig(n);
}