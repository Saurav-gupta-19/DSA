class Solution {
public:
    bool isPalindrome(int x) {
       int lastdigit;
       long long r = 0;
       int n = x;
       if(x<0) return false;
       while(x>0){
        lastdigit = x%10;
        r*=10;
        r+=lastdigit;
        x/=10;
       }
       if(r==n) return true;
       else return false;
    }  
};