class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int larg = -1;
        int seclarg = -1;
        for(int i=0; i<n; i++){
            if(isdigit(s[i])){
                int digit = s[i] - '0';
            
            if(digit > larg){
                seclarg =  larg;
                larg = digit;
            }
            else if(digit < larg && digit > seclarg){
                seclarg = digit;
            }
            }
        }
       
           return seclarg;  
        
   
        
    }
};