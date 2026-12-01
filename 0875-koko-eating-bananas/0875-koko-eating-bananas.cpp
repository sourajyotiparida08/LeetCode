class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int min = 1;
        int max = 0; 
        for(int i=0; i<piles.size(); i++){
            if(piles[i] > max) max = piles[i];
        }
        int ans = max; 
        while(min<=max){
            int mid = min + (max-min)/2;
            long long hrs = 0;
            for(int i=0; i<piles.size(); i++){
                hrs += (piles[i] + mid -1LL)/ mid;
            }
            if(hrs > h) min = mid+1; 
            else {
                ans = mid;
                max = mid-1;
            }
        }
        return ans ;
    }
};