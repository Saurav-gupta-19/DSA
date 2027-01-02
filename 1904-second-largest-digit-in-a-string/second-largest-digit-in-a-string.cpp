class Solution {
public:
    int secondHighest(string s) {
        int max = INT_MIN;
        int smax = INT_MIN;
        for(int i=0;i<s.size();i++){
            if(s[i]>=48 && s[i]<=57){
                if( (s[i]-'0')>max ){
                    smax = max;
                    max = s[i]-'0';
                }
                else if( (s[i]-'0')>smax && (s[i]-'0')!=max ){
                    smax = s[i]-'0';
                }
            }
        }
        if(smax!=INT_MIN) return smax;
        return -1;
    }
};