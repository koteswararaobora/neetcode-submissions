class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums, 0, nums.size() - 1);
        return nums;
    }

    vector<int> quickSort(vector<int>& nums, int l, int r) {

        if(l >= r) return nums;

        int p = partition(nums, l, r);
        quickSort(nums, l, p - 1);
        quickSort(nums, p + 1, r);
    
        return nums;
    }
    int partition(vector<int>& nums, int l, int r){
        int p = r;
        int i = l, j = l;
        while(i < p){
            if(nums[i] <= nums[p]){
                swap(nums[j], nums[i]);
                j ++;
            }
            i ++;
        }
        swap(nums[j], nums[p]);
        return j;
    }
};