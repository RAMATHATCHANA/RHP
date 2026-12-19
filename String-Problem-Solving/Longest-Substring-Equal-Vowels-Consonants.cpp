#include<bits/stdc++.h>
using namespace std;
bool check_vow_or_cons(char ch){
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') return true;
    return false;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;cin>>s;
    int n=s.length();
    map<int,int> mp;
    mp[0]=-1;
    int maxLen = 0,cnt=0;
    for (int i = 0; i < n; i++) {
        if(isalpha(s[i])){
            if(check_vow_or_cons(tolower(s[i]))) cnt++;
            else cnt--;
        }
        if(mp.find(cnt)!=mp.end()){
            int c = i-mp[cnt];
            maxLen=max(maxLen,c);
        }else{
            mp[cnt]=i;
        }
    }
    cout<<"Maximum Length: "<<maxLen<<"\n";
}
