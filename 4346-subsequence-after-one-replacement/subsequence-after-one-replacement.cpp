class Solution {
public:
    #define pb push_back 
#define ll long long int
 #define vll vector<ll> 
#define vvll vector<vector<ll>>
 #define vs vector<string> 
#define vp vector<pair<ll,ll>> 
//#define endl '\n' 
#define f(i,a) for( ll i=0;i<a;i++)
#define fl(i,a,b) for( ll i=a;i<b;i++)
#define fr(i,a,b) for( ll i=a-1;i>=b;i--)
#define fa(v) for (auto &it : (v))
 #define all(a) (a).begin(),(a).end() 
#define ff first 
#define ss second 
#define in(v,n) for(int i=0;i<n;i++) cin>>v[i];
#define out(v) for (auto &it : (v)) cout<<it<<" ";
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
    bool canMakeSubsequence(string s, string t) {
        bool ans=false;
        ll n=s.size();
        ll n2=t.size();
        if(n==1)
            return true;
        vll pref(n,n2+1);
        vll suf(n,-1);
        ll j=0;
        f(i,n){
            while(j<n2){
                if(s[i]==t[j]){
                    j++;
                    pref[i]=j-1;
                    break;
                }
                j++;
            }
        }
j=n2-1;
         fr(i,n,0){
            while(j>=0){
                if(s[i]==t[j]){
                    j--;
                    suf[i]=j+1;
                    break;
                }
                j--;
            }
        }
        if(pref[n-1]<n2){
            
            return true;
        }
        if(suf[1]>0)
            return true;
        if(pref[n-2]<(n2-1))
            return true;
        fl(i,1,n-1){
            if(pref[i-1]<(suf[i+1]-1))
                return true;
        }
return false;


        
    }
};