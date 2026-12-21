class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int index,maxx=INT_MIN;
        for(int i=0;i<nums.size();i++){
                if(nums[i]>=maxx){
                    maxx=nums[i];
                    index=i;
                }
        }
        int n=nums.size();
        stack<int> s;
        s.push(maxx);
        for(int i=0;i<nums.size();i++){ 
            int ind=(index-i+n)%n;
        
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
        
        return nums;
    }
};