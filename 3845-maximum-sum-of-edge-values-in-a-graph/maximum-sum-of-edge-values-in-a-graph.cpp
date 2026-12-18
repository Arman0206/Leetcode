class Solution {
public:
using ll=long long;
    long long maxScore(int z, vector<vector<int>>& edges) {
        ll n=z;
        if(n==1)
        return 1;
        if(n==2)
        return 2;
   // ll ans=0;
    vector<ll> deg(n);
        for(auto &it:edges){
            deg[it[0]]++;
            deg[it[1]]++;
        }
        int k=0;
        for(int i=0;i<n;i++){
            if(deg[i]==1)
            k=1;
        }
ll cur=n-3;
queue<ll> q;
ll ans=n*n*2*1LL-3*n*1LL;
q.push(n-1);
q.push(n-2);
while(!q.empty()){
if(cur==0)
break;
ll x=q.front();
ans+=(x*cur);
cur--;
q.pop();
q.push(cur+1);
}
if(k==0)
ans+=2;
return ans;
        




    }
};