#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int t,x,n;cin>>t;
    while(t--){
       cin>>n;int c=0,m=0;
       for(int i=0;i<n;i++){
        cin>>x;
        if(x==0){
            c++;
            m=max(m,c);
        }
        else c=0;
       }
       cout<<m<<endl;
    }
    return 0;
}