class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0; i < n; i++){
            while(nums[i] > 0 && nums[i] <= n 
                && nums[i] != nums[nums[i] - 1]){
                swap(nums[i], nums[nums[i] - 1]);
            }
        }

        for(int i = 0; i < n; i++){
            if(nums[i] != i + 1){
                return i + 1;
            }
        }

        return n + 1;
    }
};
/*
INITIAL ARRAY

nums = [3, 4, -1, 1]

3

index 0


4

index 1


-1

index 2


1

index 3



Step 1: Number 3 belongs at index 2. Swap 3 and -1.

[ -1, 4, 3, 1 ]

Step 2: -1 is invalid. Move to next index.

Step 3: Number 4 belongs at index 3. Swap 4 and 1.

[ -1, 1, 3, 4 ]

Step 4: Number 1 belongs at index 0. Swap 1 and -1.

[ 1, -1, 3, 4 ]
Final arrangement
1

index 0


-1

index 1


3

index 2


4

index 3



Now scan from left to right:
- Index 0 → expected 1, found 1.
- Index 1 → expected 2, found -1.
Answer = 2

*/
