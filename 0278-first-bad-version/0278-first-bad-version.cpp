// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(isBadVersion(n) && !isBadVersion(n - 1))
            return n;
        return firstBadVersion(n - 1);
    }
};