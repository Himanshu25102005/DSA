#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[] = {1, 2, 1, 2, 1, 3, 5, 6, 1, 2, 3, 7, 6, 5, 4, 5, 3};
    int max = 0;
    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        else
        {
            continue;
        }
    }

    int size = max + 1;
    vector<int> hash(size, 0);

    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        hash[arr[i]] += 1;
    }

    cout << "What are the total number of queryies?" << endl;
    int q;
    cin >> q;
    cout << "Start Asking" << endl;
    while (q != 0)
    {
        int a;
        cin >> a;
        if (a > max)
        {
            cout << "enter value lower than the maximum value";
            continue;
        }
        cout << hash[a] << endl;
        cout << "Next query: " << endl;
        q--;
    }
}