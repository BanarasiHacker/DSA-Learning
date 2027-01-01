#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;string s;
    while(t--){
        cin>>s;
        if(!(s[0]==s[s.size()-1])){
            if(s[0]=='a') s[0]='b';
            else s[0]='a';
        }
        cout<<s<<endl;
    }
    return 0;
}