class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minDay = prices[0];
        int maxProf = 0;

        for(int i = 1; i< prices.size(); i++){
            maxProf = max(maxProf, prices[i] - minDay);
            minDay = min(prices[i], minDay);
        }

        return maxProf ;
    }
};
