#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t,n;
    cin>>t;
    while(t--){
       cin>>n;vector<int>v(n);
       bool flag=false;int c=0;
       for(int i=0;i<n;i++) cin>>v[i];
       for(int i=n-1;i>0;i--){
            while(v[i]<=v[i-1]){
                v[i-1]/=2;
                c++;
                if((v[i-1]==0 && (i-1)!=0)||v[i]==0){
                    flag=true;
                    goto print;
                }
            }
        }
        print:
        if(flag) cout<<-1<<endl;
        else cout<<c<<endl;
    }
    return 0;
}
//Repo Resync