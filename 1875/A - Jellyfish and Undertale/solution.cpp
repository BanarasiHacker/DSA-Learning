#include<iostream>
using namespace std;
int main(){
    int t,x;cin>>t;int a,b,n;
    while(t--){
        cin>>a>>b>>n;
        long long sum=b;
        for(int i=0;i<n;i++){
            cin>>x;
            if(x<a-1) sum+=x;
            else sum+=a-1;
        }
        cout<<sum<<endl;
    }
    return 0;
}
//Resubmit for repository sync