class Solution {
public:
int  SumOfSquareOfDig (int n ){
    int sum = 0;
    int lastdigit;
    long long sq ;
    while(n>0){
        lastdigit = n%10;
        sq = lastdigit*lastdigit;
        sum+=sq;
        n/=10;
    }
    return sum;
}
bool isHappy(int n) {
    if(n==1 || n==7) return true;
      int sum;
      while(n>9){
         sum = 0;
         sum = SumOfSquareOfDig(n);
         n=sum;
       }
       if(sum==1 || sum==7) return true;
       else return false;
    }
};