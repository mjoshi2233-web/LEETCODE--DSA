class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
       stack<int> s;
       int n=nums2.size();
       unordered_map<int,int> mp;
       for(int i=n-1;i>=0;i--){
         while(!s.empty() && s.top()<=nums2[i]){
            s.pop();
         }
         int temp=nums2[i];
         mp[nums2[i]]=i;
         if(s.empty()){
            nums2[i]=-1;
         }
         else{
            nums2[i]=s.top();
         }
         s.push(temp);
              
       }
       for (auto& x : nums1){
        x=nums2[mp[x]];
       }
       return nums1;
    }
};