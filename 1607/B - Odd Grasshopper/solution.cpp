#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;long long x,n,r,a;
    while(t--){
        cin>>x>>n;r=n%4;
        if(x%2==0){
        if(r==1) a=x-n;
        else if(r==2) a=x+1;
        else if(r==3) a=x+n+1;
        else a=x;
        }
        else{
            if(r==1) a=x+n;
            else if(r==2) a=x-1;
            else if(r==3) a=x-n-1;
            else a=x;
        }
        cout<<a<<endl;
    }
    return 0;
}
//Repo Resync