// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(n == 1 || n == 0){
            return n;
        }
        int low = 0;
        int high = n;
        int mid = low + (high-low)/2;
        while(low <= high){
            if(!isBadVersion(mid)){
                low = mid+1;
                mid = low + (high-low)/2;
            }else{
                high = mid-1;
                mid = low + (high-low)/2;
            }
        }
        return mid;
    }
};