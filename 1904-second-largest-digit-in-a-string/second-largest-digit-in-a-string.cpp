class Solution {
public:
    int secondHighest(string s) {
       vector<int>ans(10,0);
       for(auto i:s){
           if(i>='0' and i<='9'){
            int x=(i-'0');
            ans[x]=1;
           }
       }
       int count=0; 
       for(int i=9;i>=0;i--){
        if(ans[i]>0)count++;
        if(count==2)return i;
       }
       return -1;
    }
};