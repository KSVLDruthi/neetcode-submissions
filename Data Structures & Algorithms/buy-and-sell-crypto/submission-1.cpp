class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        int ans = 0;

        int i=0,j=1;
        while(j<n){
            if(prices[i]<prices[j]) {
                ans=max(ans, prices[j]-prices[i]);
            }
            else{
                i=j;
            }
            j++;

        }
        return ans;
    //     for(int i=1;i<n;i++){
    //         if(prices[i]>num) {
    //             ans = max(ans, prices[i]-num);
    //         }
    //         else{
    //             num = min(prices[i],num);
    //         }
    //     }
    //     return ans;
    }
};
