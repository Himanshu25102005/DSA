#include <bits/stdc++.h>
using namespace std;

void func(vector<int> &arr, int n, int idx, int target, int sum, vector<int> &diary, vector<vector<int>> &res)
{
    // Base Case 1: Successfully reached target
    if (sum == target)
    {
        res.emplace_back(diary);
        return;
    }

    if (idx >= n || sum > target)
    {
        return;
    }

    for (int i = idx; i < n; i++)
    {
        if (i > idx && arr[i] == arr[i - 1]) 
            continue;
        if (sum + arr[i] > target) 
            break;

        diary.emplace_back(arr[i]);
        
        func(arr, n, i + 1, target, sum + arr[i], diary, res);
        
        diary.pop_back();
    }
}

int main()
{
    vector<int> arr = {10, 1, 2, 7, 6, 1, 5};
    int target = 8;
    
    sort(arr.begin(), arr.end());
    
    int n = arr.size();
    vector<int> diary = {};
    int idx = 0;
    int sum = 0;
    vector<vector<int>> res = {};
    
    func(arr, n, idx, target, sum, diary, res);
    
    // Clean printing format
    for (int i = 0; i < res.size(); i++)
    {
        cout << "[ ";
        for (int j = 0; j < res[i].size(); j++)
        {
            cout << res[i][j] << " ";
        }
        cout << "]" << endl;
    }
}