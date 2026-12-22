class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        deque<int> dq(arr.begin(), arr.begin() + k);
        for(int i = k; i < arr.size(); i++){
            dq.push_back(arr[i]);
            if(abs(dq.front() - x) > abs(dq.back() - x)){
                dq.pop_front();
            } else {
                dq.pop_back();
            }
        }
        vector<int> ans(dq.begin(), dq.end());
        return ans;
    }
};
