class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int count = 0;
        string ans;
        bool flag = true;
        for(int i=0;i<arr.size();i++){
            flag = true;
            for(int j=0;j<arr.size();j++){
                if(i==j) continue;
                if(arr[i]==arr[j]){
                    flag = false;
                    break;
                }
            }
            if(flag==true){
               count++;
               ans=arr[i];
               if(count==k) return ans;
            }
        }
        return "";
    }
};