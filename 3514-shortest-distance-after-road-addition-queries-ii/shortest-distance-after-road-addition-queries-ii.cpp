class Solution {
public:
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& q) {
        map<int,int> mp1,mp2;
        int ans=n-1;
        vector<int> res;
        vector<int> v(n);
        for(auto &itt:q){
            int x=itt[0];
            int y=itt[1];
            if(y<=v[x]){
                res.push_back(ans);
            continue;
            }
            v[x]=y;
            while(true){
auto it=mp1.lower_bound(x);
if(it==mp1.end())
break;
int z=it->second;
int k=it->first;
if(z>y)
break;
  mp1.erase(k);
  mp2.erase(-k)  ;
  ans+=(z-k-1);
     }

auto it=mp2.lower_bound(-x);
if(it!=mp2.end()){
    int c=it->second;
    if(c<=x){
        mp1[x]=y;
        mp2[-x]=y;
        ans-=(y-x-1);
    }
}
else{
   mp1[x]=y;
        mp2[-x]=y;
        ans-=(y-x-1);
}

res.push_back(ans);
        }

return res;

    }
};