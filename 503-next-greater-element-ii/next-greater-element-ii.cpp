class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int ind,maxx=INT_MIN;
        for(int i=0;i<nums.size();i++){
                if(nums[i]>=maxx){
                    maxx=nums[i];
                    ind=i;
                }
        }
        int n=ind;
        stack<int> s;
        s.push(maxx);
        while(ind>=0){
            if(nums[ind]==maxx){
                nums[ind]=-1;
                s.push(maxx);
            }
            else{
                while(!s.empty() && s.top()<=nums[ind]){
                    s.pop();
                }
                int temp=nums[ind];
                nums[ind]=s.top();
                s.push(temp);
         }
         ind--;

        }
        int i=nums.size()-1;
         while(i>n){
            if(nums[i]==maxx){
                nums[i]=-1;
                s.push(maxx);
            }
            else{
                while(!s.empty() && s.top()<=nums[i]){
                    s.pop();
                }
                int temp=nums[i];
                nums[i]=s.top();
                s.push(temp);
         }
         i--;

        }
        return nums;
    }
};