class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        int n=nums.size();
        vector<int> neww(n,0);
        int maxx=INT_MIN;
        for(int i=0;i<n;i++){
            maxx=max(maxx,nums[i]);
            neww[i]=gcd(maxx,nums[i]);
        }
        sort(neww.begin(),neww.end());
        long long ans=0;
        int start=0,end=n-1;
        while(start<end){
            ans+=(gcd(neww[start],neww[end]));
            start++;
            end--;
        }
        return ans;
    }
};