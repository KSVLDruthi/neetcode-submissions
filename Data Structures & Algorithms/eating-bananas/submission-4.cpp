class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int j=0;
        for(int i=0;i<n;i++){
            j=max(j,piles[i]);
        }
        int k = j;
        int i = 1;
        while(i<=j){
            long long int time=0;
            int mid = (i+j)/2;
            for(int p=0;p<n;p++){
                time = time + piles[p]/mid + (piles[p] % mid != 0);
            }
            if(time>h) i= mid+1;
            else {
                k=mid;
                j=mid-1;
            }

        }
        return k;
        
    }
};
