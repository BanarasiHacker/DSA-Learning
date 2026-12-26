#include<iostream>
using namespace std;
int main(){
    int t;long long n;
    cin>>t;
    while(t--){
       cin>>n;long long mini,maxi;
       if(n>=4 && n%2==0){
        maxi=n/4;mini=n/6+(n%6!=0);
        cout<<mini<<" "<<maxi<<endl;
       }
       else cout<<-1<<endl;
    }
    return 0;
}
//Repo Resync