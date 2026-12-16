#include<iostream>
using namespace std;
int main(){
    int t,n,a,b;cin>>t;
    while(t--){
       cin>>n>>a>>b;
       if(a+b<=n-2 || (a==n && b==n))
       cout<<"Yes"<<endl;
       else
       cout<<"No"<<endl;
    }
    return 0;
}