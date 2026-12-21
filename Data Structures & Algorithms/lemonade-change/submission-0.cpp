class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int> curCount(21, 0);
        for(int i = 0; i < bills.size(); i++){
            if(bills[i] > 5){
                int amount = bills[i] - 5;
                if(amount >= 20){
                    int twenties = amount / 20;
                    amount -= min(curCount[20] , twenties) * 20;
                    curCount[20] -= min(curCount[20] , twenties);
                }
                if(amount >= 10){
                    int tens = amount / 10;
                    amount -= min(curCount[10] , tens) * 10;
                    curCount[10] -= min(curCount[10] , tens);
                }
                if(amount >= 5){
                    int fives = amount / 5;
                    amount -= min (curCount[5] , fives) * 5;
                    curCount[5] -= min (curCount[5] , fives);
                }
                if(amount != 0){
                    cout << "processing item " << i+1 << " amount "<< amount <<endl;
                    return false;
                }
            }
            curCount[bills[i]] ++;
        }
        return true;
    }
};