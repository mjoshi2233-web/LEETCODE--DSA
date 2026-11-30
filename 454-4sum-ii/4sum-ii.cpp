class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
       unordered_map <long long,int> mp;
       int ans=0;
      
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
               
                    
                        long long summ=nums1[i]+nums2[j];
                        
                     
                       mp[summ]++;
                    
                
            }
        }
        for(int i=0;i<nums4.size();i++){
            for(int j=0;j<nums2.size();j++){ 
                long long temp=nums3[i]+nums4[j];
            if(mp.find(-temp)!=mp.end()){
                ans+=mp[-temp];
            }
            }
        }
         return ans;
    }
};