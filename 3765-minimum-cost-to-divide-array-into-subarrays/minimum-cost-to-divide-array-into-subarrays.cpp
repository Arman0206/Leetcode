class Solution {
public:
    long long minimumCost(vector<int>& a, vector<int>& b, int k) {
        int n=a.size();
        unordered_map<long long,long long> prefa,prefb,dp;
        for(int i=0;i<n;i++){
            prefa[i]=prefa[i-1]+a[i];
            prefb[i]=prefb[i-1]+b[i];
            dp[i]=1e18;
        }
        dp[-1]=0;
        for(int i=0;i<n;i++){
            for(int j=-1;j<i;j++){
                long long z=prefa[i]-prefa[j]+k;
                long long x=prefb[n-1]-prefb[j];
            
      dp[i]=min(dp[i],dp[j]+z*x);
    }
        }
        return dp[n-1];
    }
};