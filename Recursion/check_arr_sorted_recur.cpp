#include <bits/stdc++.h>
using namespace std;

bool func(vector<int> v, int low, int high)
{
    if (low > high or high > v.size() - 1)
        return true;
    bool initial;
    if (v[low] < v[high])
    {
        initial = true;
    }
    else
    {
        return false;
    }
    int final = func(v, low + 1, high + 1);

    if (initial == final)
    {
        return true;
    }
    return false;
}

int main()
{
    vector<int> v = {1, 2, 3, 4, 5, 6, 10};
    int low = 0;
    int high = 1;
    if (func(v, low, high))
    {
        cout << "Array is sorted!" << endl;
    }
    else
    {
        cout << "Array is not sorted!" << endl;
    }
}