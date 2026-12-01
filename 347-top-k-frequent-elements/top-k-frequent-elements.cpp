class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        if(nums.size()==1){return {nums[0]};}
        vector<pair<int,int>> arr;int count=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]!=nums[i-1]){
                arr.push_back({count,nums[i-1]});
                count=1;
            }
            else{
                count++;
            }
        }
        arr.push_back({count,nums[nums.size()-1]});
        sort(arr.begin(),arr.end());
        vector<int> ans;int i=arr.size()-1;
        while(k--){
            ans.push_back(arr[i].second);
            i--;
        }

     return ans;
        
    }
};