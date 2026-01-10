#include <iostream>
using namespace std;

int print(int n)
{
    int count = 1;
    cout << count;
    count++;
    print(count);
}

int main()
{
    int n;
    cout << "Enter the value of N ";
    cin >> n;

    print(n);
}