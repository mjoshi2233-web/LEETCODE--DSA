class Solution {
public:
    int distinctPrimeFactors(vector<int>& nums) {
       set<int> s;
       for(int i=0;i<nums.size();i++){
        int curr=nums[i];
          vector<bool> temp(nums[i]+1,true);
          for(int j=2;j<=nums[i];j++){
            if(temp[j]){ 
            if(curr%j==0){
                s.insert(j);
                for(int k=j;k<=curr;k+=j){
                    temp[k]=false;
                }
            }
            }
          }
       }
       return s.size();
        
    }
};