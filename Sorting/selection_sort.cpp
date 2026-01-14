#include <bits/stdc++.h>
using namespace std;

void selection_sort(int arr[], int n)
{
    // Outer loop runs n-1 times
    // FIX 1: outer loop should go till n-1, not n-2
    // Because after placing n-1 elements, the last one is automatically sorted
    for (int i = 0; i < n - 1; i++)
    {
        // FIX 2: renamed 'min' to 'minIdx'
        // 'min' shadows std::min and is bad practice
        int minIdx = i;

        // FIX 3: inner loop must start from i+1
        // Because elements before index i are already sorted
        for (int j = i + 1; j < n; j++)
        {
            // FIX 4: comparison must be with arr[minIdx], not arr[i]
            // We are tracking the minimum element, not always comparing with start
            if (arr[j] < arr[minIdx])
            {
                minIdx = j;  // update index of minimum element
            }
        }

        // FIX 5: swap should happen AFTER inner loop
        // Selection sort performs exactly ONE swap per outer iteration
        if (minIdx != i)
        {
            swap(arr[i], arr[minIdx]);
        }
    }
}

int main()
{
    int arr[] = {2, 3, 4, 8, 7, 1, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    selection_sort(arr, n);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}
