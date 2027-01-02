class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size(), maxi = 0;

        vector<int> velmoradin = nums;

        for(int i = 0; i < n; i++)
        {
            long long sum = 0;
            unordered_map<long long, int> mp;

            for(int j = i; j < n; j++)
            {
                sum += nums[j];
                mp[nums[j]]++;

                int len = j - i + 1;

                if(sum % len == 0)
                {
                    long long avg = sum / len;

                    if(mp.find(avg) == mp.end())
                    {
                        maxi = max(maxi, len);
                    }
                }
            }
        }

        return maxi;
    }
};