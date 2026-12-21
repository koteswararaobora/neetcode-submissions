class Solution {
public:
    bool isPossible(vector<int>& piles, int k, int h){
        int count = 0;
        for(int i = 0; i < piles.size(); i++){
            count += ceil(piles[i] * 1.0 / k);
        }
        return count <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());

        while(left < right){
            int mid = left + (right - left) / 2;
            if(isPossible(piles, mid, h)){
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return right;
    }
};
