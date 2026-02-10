#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v = {1, 3, 5, 7, 9};
    vector<int> v2 = {2, 4, 6, 8};
    vector<int> uni;

    int i = 0, j = 0;

    while (i < v.size() && j < v2.size())
    {
        if (v[i] < v2[j])
        {
            uni.push_back(v[i++]);
        }
        else if (v[i] > v2[j])
        {
            uni.push_back(v2[j++]);
        }
        else
        {
            uni.push_back(v[i]);
            i++;
            j++;
        }
    }

    while (i < v.size())
        uni.push_back(v[i++]);
    while (j < v2.size())
        uni.push_back(v2[j++]);

    for (int x : uni)
    {
        cout << x << endl;
    }
}
