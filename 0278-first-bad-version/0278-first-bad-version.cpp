// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 0 , high = n,ans=1;
        while(low<=high)
        {
            int mid = low + (high-low)/2;
            if(isBadVersion(mid)==true && isBadVersion(mid-1)==false)
            {
                ans = mid;
                break;
            }
            else if(isBadVersion(mid)==true )
            {
                high = mid -1;
            }
            else if(isBadVersion(mid)==false)
            {
                low = mid +1;
            }
        }
        return ans;
    }
};