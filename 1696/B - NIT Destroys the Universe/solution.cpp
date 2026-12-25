#include<iostream>
using namespace std;
int main(){
    int t,x,n;
    cin>>t;
    while(t--){
       cin>>n;bool flag=false,ok=false;
       int c=0;
       for(int i=0;i<n;i++){
        cin>>x;
        if(x==0){if(c) flag=true;}
        else{
            if(flag){ok=true;}
            c++;
        }
       }
       if(c==0) cout<<0<<endl;
       else if(ok) cout<<2<<endl;
       else cout<<1<<endl;
       }
    return 0;
}