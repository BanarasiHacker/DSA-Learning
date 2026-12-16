#include<iostream>
using namespace std;
int main(){
    int t,n;cin>>t;
    while(t--){
       cin>>n;int a=0,b=0;
       for(int i=0;i<n;i++){
        int x;cin>>x;
        if(x==1) a++;
        else b++;
       }
       if(a-b>=0 && b%2==0)
       cout<<0<<endl;
       else if(a-b>=0 && b%2==1)
       cout<<1<<endl;
       else if(a-b<0 && b%2==0){
        int c=(b-a+1)/2;
        if(c%2==0) cout<<c<<endl;
        else cout<<c+1<<endl;
       }
       else if(a-b<0 && b%2==1){
        int c=(b-a+1)/2;
        if((b-c)%2==0) cout<<c<<endl;
        else cout<<c+1<<endl;
       }
    }
    return 0;
}