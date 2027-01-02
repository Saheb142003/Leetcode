class Solution {
public:
    int secondHighest(string s) {
       int max=-1;
       int smax=-1;
       for(auto i:s){
           if(i>='0' and i<='9'){
            int x=(i-'0');
            if(x>max){
                (smax!=max)&&(smax=max);
                max=x;
            }else if(x>smax and x<max){
                smax=x;
            }}
       } 
       return smax;
    }
};