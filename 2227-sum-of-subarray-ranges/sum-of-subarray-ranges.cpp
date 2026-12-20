class Solution {
public:
    long long subArrayRanges(vector<int>& v) {
        int n=v.size();
        vector<int> prefg(n);
        vector<int> sufg(n);
        vector<int> prefs(n);
        vector<int> sufs(n);
        stack<int> s;
       for(int i=0;i<n;i++){
     while(!s.empty()){
        int k=s.top();
        if(v[k]>v[i]){
            break;
        }
         s.pop();
     }
     if(s.empty()){
        prefg[i]=0;
     }
     else{
        int k=s.top();
        prefg[i]=k+1;
     }
     s.push(i);
       }
while(!s.empty())
s.pop();
  for(int i=0;i<n;i++){
     while(!s.empty()){
        int k=s.top();
        if(v[k]<v[i]){
            break;
        }
         s.pop();
     }
     if(s.empty()){
        prefs[i]=0;
     }
     else{
        int k=s.top();
        prefs[i]=k+1;
     }
     s.push(i);
       }
while(!s.empty())
s.pop();
for(int i=n-1;i>=0;i--){
     while(!s.empty()){
        int k=s.top();
        if(v[k]>=v[i]){
            break;
        }
        
        s.pop();
     }
     if(s.empty()){
        sufg[i]=n-1;
     }
     else{
        int k=s.top();
        
        sufg[i]=k-1;
     }
     s.push(i);
       }
while(!s.empty())
s.pop();
for(int i=n-1;i>=0;i--){
     while(!s.empty()){
        int k=s.top();
        if(v[k]<=v[i]){
            break;
        }
         s.pop();
     }
     if(s.empty()){
        sufs[i]=n-1;
     }
     else{
        int k=s.top();
        sufs[i]=k-1;
     }
     s.push(i);
       }
while(!s.empty())
s.pop();
long long ans=0;
for(int i=0;i<n;i++){
   // cout<<prefg[i]<<" "<<sufg[i]<<" "<<prefs[i]<<" "<<sufs[i]<<endl;
     
    if((sufg[i]-prefg[i]+1)>0)
    ans+=(1LL*v[i]*(sufg[i]-prefg[i]+1));
     ans+=(1LL*v[i]*(1LL*(sufg[i]-i)*(i-prefg[i])));
    // cout<<ans<<endl;
      if((sufs[i]-prefs[i]+1)>0)
    ans-=(1LL*v[i]*(1LL*(sufs[i]-prefs[i]+1)));
     ans-=(1LL*v[i]*(1LL*(sufs[i]-i)*(i-prefs[i])));
    // cout<<ans<<endl;
}

return ans;
    }
};