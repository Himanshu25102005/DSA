#include <bits/stdc++.h>
using namespace std;

bool func(string str, int len, int low, int high)
{
    if (low >= high)
        return true;
    bool initial;
    if (str[low] == str[high])
    {
        initial = true;
    }
    else
    {
        return false;
    }
    bool final = func(str, len, low + 1, high - 1);

    if (initial == final)
        return true;
    else
        return false;
}

int main()
{
    string str = "racecar";
    int len = str.size();
    int low = 0;
    int high = str.size() - 1;

    if (func(str, len, low, high) == 1)
    {
        cout << str << " is a palindrome";
    }
    else
    {
        cout << str << " is not a palindrome";
    }
}