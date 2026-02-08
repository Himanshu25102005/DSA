#include <iostream>
using namespace std;

int main()
{
    int arr[] = {12, 13, 1, 2, 3, 56, 32};
    int max = 0;
    for (int i = 0; i < sizeof(arr) / sizeof(arr[1]); i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    int smax = -1;
    for (int i = 0; i < sizeof(arr) / sizeof(arr[1]); i++)
    {
        if (arr[i] > smax && arr[i] != max)
            smax = arr[i];
    }

    cout << "The second largest element is " << smax << endl;
}
