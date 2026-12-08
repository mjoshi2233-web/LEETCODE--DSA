class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total=0;
        for(int i=0;i<nums.size();i++){
            total+=nums[i];
        }
        long long summ=0;
        int ans=INT_MAX;
        int n=nums.size();
        int final=-1;
        for(int i=0;i<nums.size();i++){
            summ+=nums[i];
            total-=nums[i];
            int second;
            int first=(summ/(i+1));
            if(i==n-1){
                 second=0;
            }
            else{ second=(total/(n-i-1));}
            int temp=abs(first-second);
            if(temp<ans){
                ans=temp;
                final=i;
            }

        }
        return final;
    }
};