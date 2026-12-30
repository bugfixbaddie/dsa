class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        unordered_map<string,int>freq;
        for(string c:arr){
            freq[c]++;
        }
        for(string c:arr){
            if(freq[c]!=1)continue;
            k--;
            if(k==0) return c;
        }
        return "";
    }
};