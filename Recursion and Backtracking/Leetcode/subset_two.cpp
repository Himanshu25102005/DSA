#include <bits/stdc++.h>
using namespace std;

void func(vector<int> &arr, int n, int idx, vector<int> &diary, vector<vector<int>> &res)
{
    if (idx == n)
    {
        res.emplace_back(diary);
        return;
    }

    diary.emplace_back(arr[idx]);
    func(arr, n, idx + 1, diary, res);
    diary.pop_back();

    while (idx + 1 < n && arr[idx] == arr[idx + 1])
    {
        idx++;
    }

    func(arr, n, idx + 1, diary, res);

    return;
}

int main()
{
    vector<int> arr = {1, 2, 2};
    sort(arr.begin(), arr.end());
    vector<int> diary = {};
    vector<vector<int>> res = {};
    int n = arr.size();
    int idx = 0;

    func(arr, n, idx, diary, res);
    for (int i = 0; i < res.size(); i++)
    {
        for (int j = 0; j < res[i].size(); j++)
        {
            cout << res[i][j];
        }
        cout << endl;
    }
}