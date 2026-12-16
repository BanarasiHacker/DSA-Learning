#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    int t,n,k;string s;
    cin>>t;
    while(t--){
       cin>>n>>k>>s;int odd=0;
       vector<int>v(26,0);
       for(int i=0;i<s.size();i++) v[s[i]-'a']++;
       for(int i=0;i<26;i++) if(v[i]%2==1) odd++;
       if(odd-k<=1) cout<<"YES"<<endl;
       else cout<<"NO"<<endl;
    }
    return 0;
}