#include<iostream>
using namespace std;
int main(){
    int t,n,x,p;cin>>t;
    while(t--){
       cin>>n>>x;p=x%2;int c=0;
       for(int i=1;i<n;i++){
        cin>>x;
        if(p==x%2) c++;
        else p=1-p;
       }
       cout<<c<<endl;
    }
    return 0;
}