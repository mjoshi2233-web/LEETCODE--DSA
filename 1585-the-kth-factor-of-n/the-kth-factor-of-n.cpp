class Solution {
public:
    int kthFactor(int n, int k) {
        
        priority_queue <int,vector<int>,greater<int>> q;
        for(int i=1;i*i<=n;i++){
            if(n%i==0){
                if(i*i==n){
                    q.push(i);
                }
               else{  q.push(i);
                q.push(n/i);}

               
            }

        }
        
        k--;
        while(k--){
            q.pop();
        }
        if(!q.empty()){
            return q.top();
        }
        return -1;
        
    }
};