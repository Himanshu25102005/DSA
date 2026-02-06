#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 34, 6, 5};
    int max = 0;
    for (int i = 0; i < sizeof(arr) / sizeof(arr[1]); i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    cout << "The largest element is " << max << endl;
}