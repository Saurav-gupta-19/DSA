class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> map;
        for(int i=0;i<arr.size();i++){
            map[arr[i]]++;
        }
        string ans;
        for(int i=0;i<arr.size();i++){
            if(map.find(arr[i])!=map.end()){
                if(map[arr[i]]==1){
                    k--;
                    ans = arr[i];
                    if(k==0) break;
                }
            }
        }
        if(k==0) return ans;
        return "";
    }
};