#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;string s;
    while(t--){
        int c=0,c1=0;
       cin>>s;bool ok=false;
       for(int i=s.size()-1;i>=0;i--){
        if((s[i]=='5')&&!ok) ok=true;
        else if((s[i]=='2'||s[i]=='7')&& ok) break;
        else c++;
       }
       ok=false;
       for(int i=s.size()-1;i>=0;i--){
        if(s[i]=='0'&&!ok) ok=true;
        else if((s[i]=='0'||s[i]=='5')&& ok) break;
        else c1++;
       }
       cout<<min(c,c1)<<endl;
    }
    return 0;
}