class Solution {
public:
    long long maxProduct(vector<int>& v) {
        long long ans=1e5;
        for(auto &it:v)
            it=abs(it);
        sort(v.begin(),v.end());
        ans=(ans*1LL*v[v.size()-1]);
         ans=(ans*1LL*v[v.size()-2]);
        return ans;
    }
};