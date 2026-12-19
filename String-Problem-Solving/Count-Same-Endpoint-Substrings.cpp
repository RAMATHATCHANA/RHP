#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;cin>>s;
    int n=s.length();
    vector<int> count(128,0);
    int ans = 0;
    for(int i = 0; i < n; i++){
        int val = (int)s[i];
        if(count[val]>0){
            ans+=count[val];
            count[val]++;
        }else{
            count[val]=1;
        }
    }
    cout<<ans<<"\n";
}
