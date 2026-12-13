class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.length();i++){
            if(i%2!=0){
                int temp=s[i]-'0';
                s[i]=s[i-1]+temp;
                
            }
        }
        return s;

        



    }
};