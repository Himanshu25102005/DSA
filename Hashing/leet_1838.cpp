/* #include <bits/stdc++.h> 
class Solution

{
public:
    int maxFrequency(vector<int> &nums, int k)
    {
        nums = sort(nums.begin(), nums.end());
        for (int i = nums.size(); i >= 0; i--)
        {
            for (int j = 0; j < i; j++)
            {
                int d;
                d = nums[i] - nums[j];
                if (d > k)
                {
                    continue;
                }
                else
                {
                    nums[j] = nums[j] + d;
                    k = k - d;
                    if (k == 0)
                    {
                        break;
                    }
                }
            }
            if (k == 0)
            {
                break;
            }
        }

        map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++)
        {
            mpp[nums[i]]++;
        }
        int max = 0;
        for (auto it : mpp)
        {
            if (it.second > max)
            {
                max = it.second;
            }
            else
            {
                continue;
            }
        }
        return max;
    }
}; */