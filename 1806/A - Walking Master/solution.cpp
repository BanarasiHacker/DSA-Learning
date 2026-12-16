#include<iostream>
using namespace std;
int main(){
    int t;cin>>t;int a,b,c,d,D,L;
    while(t--){
       cin>>a>>b>>c>>d;
       D=d-b;L=a+d-b-c;
       if(D<0 || L<0)
       cout<<-1<<endl;
       else
       cout<<D+L<<endl;
    }
    return 0;
}