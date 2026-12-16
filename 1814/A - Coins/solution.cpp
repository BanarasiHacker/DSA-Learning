#include<iostream>
using namespace std;
int main(){
    int t;cin>>t;long long k,n;
    while(t--){
       cin>>n>>k;
       if(n%2==0 || k==1)
       cout<<"YES"<<endl;
       else{
        if(k%2==0 )
        cout<<"NO"<<endl;
        else {
        cout<<"YES"<<endl;
        }
       }
    }
    return 0;
}