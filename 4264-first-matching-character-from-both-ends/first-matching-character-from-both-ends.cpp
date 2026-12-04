class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.length()-1;
       
        int start=0,end=n;
        while(start<=end){
            if(s[start]==s[end]){
                return start;
            }
            start++;end--;
        }
     
      return -1;

        
    }
};