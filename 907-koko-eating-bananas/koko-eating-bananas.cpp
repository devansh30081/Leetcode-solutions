class Solution {
public:
    long long minEatingSpeed(vector<int>& piles, long long  h) {
        int n=piles.size();
        long long ans;
        long long low=1;
        long long high=1e9;
        long long count=0;
        while(low<=high){
            long long mid=low+(high-low)/2;
            count=0;
            for(int i=0;i<n;i++){
                count+=(piles[i]+mid-1)/mid;
            }
            if(count<=h){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
    
};