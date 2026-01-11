#include <iostream>
using namespace std;

void print(int n)
{
    if (n == 0 || n < 0)
    {
        cout << "Enter a valid number";
        return;
    }
    else if (n > 0)
    {
        print(n - 1);
    }

    cout << n << endl;
}

int main()
{
    int n;
    cout << "Enter how many numbers you want to print:" << endl;
    cin >> n;

    print(n);
}