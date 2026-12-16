#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t,n;cin>>t;
    while(t--){
       cin>>n;vector<int>v(n);int c=0,c1=0;
       for(int i=0;i<n;i++){
        cin>>v[i];
        if(v[i]==2) c++;
       }
       if(c%2==1)
       cout<<-1<<endl;
       else{
        if(c==0)
        cout<<1<<endl;
        else{
            for(int i=0;i<n;i++){
                if(v[i]==2){
                    c1++;
                    if(c1==c/2){
                        cout<<i+1<<endl;
                        break;
                    }
                }
            }
        }
       }
    }
    return 0;
}