class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(auto &it:s){
if(st.empty()){
    st.push(it);
    continue;
}
int c=st.top()-'a';
int k=it-'a';
//cout<<it<<" "<<c<<" "<<k<<"  ";
if(c==k+1 || c==k-1 || c==k+25 || c==k-25)
st.pop();
else
st.push(it);
        }
        string ans;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};