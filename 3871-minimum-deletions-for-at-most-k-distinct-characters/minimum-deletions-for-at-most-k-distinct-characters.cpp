class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> mp;
        for(auto &it:s)
        mp[it]++;
    vector<int> v;
    for(auto &it:mp)
    v.push_back(it.second);
    sort(v.begin(),v.end());
    reverse(v.begin(),v.end());
    int x=v.size();
    int ans=0;
    for(int i=0;i<x;i++){
        if(i>=k)
        ans+=v[i];
    }
    return ans;
    }
};