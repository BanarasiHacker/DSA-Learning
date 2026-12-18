#include<iostream>
using namespace std;
int main(){
    int t,x,n;
    cin>>t;
    while(t--){
        cin>>n;
        for(int i=0;i<n;i++) cin>>x;
        if(n%2==0) cout<<2<<endl<<1<<" "<<n<<endl<<1<<" "<<n<<endl;
        else{
            cout<<4<<endl;
            cout<<1<<" "<<n-1<<endl<<1<<" "<<n-1<<endl;
            cout<<2<<" "<<n<<endl<<2<<" "<<n<<endl;
        }
    }
    return 0;
}
// Resubmit for repo sync