#include<iostream>
using namespace std;
int main(){
    int t;cin>>t;long long n,k,x;
    while(t--){
        cin>>n>>k>>x;
        long long min=k*(k+1)/2;
        long long max=k*(2*n-k+1)/2;
        if(min<=x && max>=x)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
    return 0;
}
// Resubmission for repository sync