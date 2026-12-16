#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    int t,a,b,n,c;cin>>t;string x,s;
    while(t--){
       cin>>a>>b>>x>>s;bool flag=false;
       for(int i=0;i<6;i++){
           if(x.find(s)!=string::npos){
               cout<<i<<endl;
               flag=true;
               break;
           }
           x+=x;
       }
       if(!flag) cout<<-1<<endl;
    }
    return 0;
}