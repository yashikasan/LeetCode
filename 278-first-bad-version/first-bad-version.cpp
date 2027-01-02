// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) 
    {
        int l = 1;
        int h = n;
        int version = 0;
        while(l<=h)
        {
            version = l+(h-l)/2;
            if(isBadVersion(version))
            {
                h = version-1;
            }
            else
            {
                l = version+1;
            }
        }
        return l;
    }
};