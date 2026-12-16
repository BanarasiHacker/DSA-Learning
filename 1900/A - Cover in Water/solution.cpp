#include<iostream>
using namespace std;
int main(){
    int t,c,n;cin>>t;string s;
    while(t--){
        cin>>n;bool f=false;
        cin>>s;c=0;
        for(int i=0;i<n;i++){
            if(s[i]=='.')
                c++;
            if(i+2<n && s[i]=='.' && s[i+1]=='.' && s[i+2]=='.'){
                f=true;
                break;
            }
        }
        if(f)
            cout<<2<<endl;
        else
            cout<<c<<endl;
    }
    return 0;
}