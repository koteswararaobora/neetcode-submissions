class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> Q;
        vector<int> ans;
        for(int i = 0, j = 0; i < nums.size(); i++){
            while(!Q.empty() && nums[Q.back()] <= nums[i]){
                Q.pop_back();
            }
            Q.push_back(i);
            if(i >= (k - 1)){
                ans.push_back(nums[Q.front()]);
            }
            if(i - Q.front() + 1 >= k){
                Q.pop_front();
            }
        }
        return ans;
    }
};

/*
remove any useless items
in the given k size, if we see bigger number, there is no point of keeping 
the existing numbers if they are smaller.
because this is big one.

but if the number is smaller number, then keep inserting

4, 3, 2, 1

*/