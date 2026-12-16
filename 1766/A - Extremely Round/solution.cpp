#include<iostream>
using namespace std;
int main(){
    int t,v;cin>>t;string s;
    while(t--){
       cin>>s;
       v=9*(s.size()-1)+(s[0]-'0');
       cout<<v<<endl;
    }
    return 0;
}