class Solution {
public:
    bool isPalindrome(int x) {
        int org=x;
        int rev=0;
        int digit;
        if(x<0) return false;
        while(x!=0){
            digit=x%10;
            if(rev>INT_MAX/10 || rev==INT_MAX && rev>7){
                return false;
            }
            if(rev<INT_MIN/10 || rev==INT_MIN && rev<-8){
                return false;
            }
            rev=rev*10+digit;
            x=x/10;

        }
        return(org==rev);
    
        
    }
};