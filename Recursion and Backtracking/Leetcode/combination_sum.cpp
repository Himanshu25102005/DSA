#include <bits/stdc++.h>
using namespace std;

int sum(vector<int> arr)
{
    int sum = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        sum = sum + arr[i];
    }

    return sum;
}

void func(vector<int> &arr, int n, int target, vector<int> &diary, vector<vector<int>> &res)
{
    if (sum(diary) > target || n > arr.size() - 1)
    {
        return;
    }
    if (sum(diary) == target)
    {
        res.emplace_back(diary);
        return;
    }

    diary.emplace_back(arr[n]);
    func(arr, n, target, diary, res);
    diary.pop_back();
    func(arr, n + 1, target, diary, res);
    return;
}

int main()
{
    vector<int> arr = {10,1,2,7,6,1,5};
    int target = 8;
    vector<int> diary = {};
    vector<vector<int>> res = {};
    int n = 0;
    func(arr, n, target, diary, res);
    for (int i = 0; i < res.size(); i++)
    {
        for (int j = 0; j < res[i].size(); j++)
        {
            cout << res[i][j];
        }
        cout << endl;
    }
}