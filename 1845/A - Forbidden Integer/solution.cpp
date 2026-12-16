#include<iostream>
using namespace std;
int main(){
    int t,n,k,x;cin>>t;
    while(t--){
       cin>>n>>k>>x;
       if(x==1){
        if(k==1 ||n==1)
        cout<<"NO"<<endl;
        else if(k==2){
            if(n%2==1)
            cout<<"NO"<<endl;
            else{
                cout<<"YES"<<endl<<n/2<<endl;
                for(int i=0;i<n/2;i++) cout<<2<<" ";
            }
        }
        else if(k>=3){
            if(n%2==0){
                cout<<"YES"<<endl<<n/2<<endl;
                for(int i=0;i<n/2;i++) cout<<2<<" ";
            }
            else{
                cout<<"YES"<<endl;
                if(n%3==0){
                    cout<<n/3<<endl;
                    for(int i=0;i<n/3;i++) cout<<3<<" ";
                }
                else if(n%3==1){
                    cout<<n/3+1<<endl;
                    for(int i=0;i<n/3-1;i++) cout<<3<<" ";
                    cout<<2<<" "<<2;
                }
                else if(n%3==2){
                    cout<<n/3+1<<endl;
                    for(int i=0;i<n/3;i++) cout<<3<<" ";
                    cout<<2<<" ";
                }
            }
        }
       }
       else{
        cout<<"YES"<<endl<<n<<endl;
        for(int i=0;i<n;i++) cout<<1<<" ";
       }
       cout<<endl;
    }
    return 0;
}