class Solution {
public:
    bool isPossible(vector<int>& weights, int capacity, int days) {
        int totWeight = 0;
        int totDays = 1;
        for(auto w : weights){
            if(totWeight + w > capacity){
                totDays ++;
                totWeight = 0;
            }
            totWeight += w;
        }
        return totDays <= days;
    }
    
    int shipWithinDays(vector<int>& weights, int days) {
        int left = *max_element(weights.begin(), weights.end());
        int right = accumulate(weights.begin(), weights.end(), 0);

        while(left < right){
            int mid = left + (right - left) / 2;

            if(isPossible(weights, mid, days)){
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return right;
    }
};