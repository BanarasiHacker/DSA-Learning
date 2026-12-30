#include<iostream>
using namespace std;
int main(){
    int t,a,b,c;
    cin>>t;
    while(t--){
        cin>>a>>b>>c;int k1=0,k2=0,k3=0;
        if((a+c)%(2*b)==0) k1=(a+c)/(2*b);
        if((2*b-a)%c==0) k2=(2*b-a)/c;
        if((2*b-c)%a==0) k3=(2*b-c)/a;
        if(k1>0||k2>0||k3>0) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}