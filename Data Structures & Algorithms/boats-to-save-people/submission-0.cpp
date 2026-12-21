class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int left = 0;
        int right = people.size() - 1;
        int curSum = 0;
        int count = 0;

        while(left <= right){
            if(people[left] + people[right] <= limit){
                count ++;
                left ++;
                right --;
            } else if (people[left] + people[right] > limit){
                right --;
                count ++;
            } 
        }
        return count;
    }
};



