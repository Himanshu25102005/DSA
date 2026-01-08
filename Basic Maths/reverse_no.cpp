#include <iostream>
#include <cmath>
#include <stack>
using namespace std;

int rev_no(int n)
{
    int r = 0;
    stack<int> v;
    int num = 0;
    int a = 0;
    int c = 0;
    while (n != 0)
    {
        r = n % 10;
        n = n / 10;
        v.push(r);
    }
    for (int i = 0; i < v.size(); i++)
    {
        c = v.top();
        a = c * pow(10, i);
        num = num + a;
        v.pop();
    }
    return num;
}

int main()
{
    int n = 1898;
    cout << rev_no(n);
}