#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[] = {4, 2, 5, 1, 3};
    stack<int> st;

    cout << "Array: ";
    for(int i = 0; i < 5; i++)
        cout << arr[i] << " ";
    cout << "\n\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "Processing arr[" << i << "] = " << arr[i] << "\n";

        while (!st.empty() && arr[st.top()] > arr[i])
        {
            cout << "  Pop index " << st.top()
                 << " (value = " << arr[st.top()] << ")"
                 << " because "
                 << arr[st.top()] << " > " << arr[i]
                 << "\n";

            st.pop();
        }

        cout << "  Push index " << i
             << " (value = " << arr[i] << ")\n";

        st.push(i);

        cout << "  Current Stack (bottom -> top): ";

        stack<int> temp = st;
        vector<int> v;

        while (!temp.empty())
        {
            v.push_back(temp.top());
            temp.pop();
        }

        reverse(v.begin(), v.end());

        for (int idx : v)
        {
            cout << "[" << idx << ":" << arr[idx] << "] ";
        }

        cout << "\n\n";
    }

    cout << "Final Stack (indices): ";
    stack<int> temp = st;
    vector<int> v;

    while (!temp.empty())
    {
        v.push_back(temp.top());
        temp.pop();
    }

    reverse(v.begin(), v.end());

    for (int idx : v)
    {
        cout << idx << " ";
    }

    cout << "\nFinal Stack (values): ";
    for (int idx : v)
    {
        cout << arr[idx] << " ";
    }

    cout << endl;
}