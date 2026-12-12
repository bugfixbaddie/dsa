class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int m1=INT_MIN;
        int m2=INT_MIN;
        for(auto &e:nums){
            if(m1<abs(e)){
                m2=m1;
                m1=abs(e); 
            }           
        else if (m2<abs(e))
            m2=abs(e);
        }
        long long ans=1e5 *m1*m2*1LL;
        return ans;
    }
};