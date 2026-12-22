class Solution {
public:
    int totalMoney(int n) {
        int sum = 0;
        int monday  = 1;
        for(int i = 1 ; i<=n ; i++){
            int day = (i-1)%7;
            sum = sum + day + monday;

            if(day == 6){
                monday++;
            }
        }

        return sum;
    }
};