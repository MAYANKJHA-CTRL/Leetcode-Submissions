class Solution {
public:
    int maxi(int a,int b)
    {
        if(a>b)
        {
            return a;
        }
        else
        {
            return b;
        }
    }
    int trap(vector<int>& height) {
        int n = height.size();
        long long sum =0;
        vector<long long>leftmax(n);
        vector<long long>rightmax(n);
        leftmax[0] = height[0];
        rightmax[n-1] = height[n-1];
        for(int i = 1;i<n;i++)
        {
            leftmax[i] = maxi(height[i],leftmax[i-1]);
        }
        for(int i =n-2;i>=0;i--)
        {
            rightmax[i] = maxi(height[i],rightmax[i+1]);
        }
        for(int i =0 ; i< n ;i++)
        {
            sum = sum + (min(leftmax[i],rightmax[i])-height[i]);
        }
        return sum;
    }
};