class Solution {
public:
    bool isValid(int mid, int x){
        return mid <= x / mid;
    }

    int mySqrt(int x) {
        if (x < 2) return x;

        int left = 1;
        int right = x / 2;

        while(left <= right){
            int mid = left + (right - left) / 2;
            
            if(isValid(mid, x)){// Valid range
                left = mid + 1; // Try bigger
            } else {
                right = mid - 1; // Try smaller
            }
        }
        return right;
    }
};


