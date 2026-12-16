#include<iostream>
#include<set>
#include<vector>
#include<cmath>
using namespace std;
int main(){
    int t,a,b,x1,y1,x2,y2;cin>>t;
    set<pair<int,int>>king;set<pair<int,int>>queen;
    while(t--){
       cin>>a>>b>>x1>>y1>>x2>>y2;
       vector<int>v={a,-a,b,-b};int c=0;
       for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if((abs(v[i])==a && abs(v[j])==b) || (abs(v[j])==a && abs(v[i])==b)){
                king.insert({x1+v[i],y1+v[j]});
                queen.insert({x2+v[i],y2+v[j]});
            }
        }
       }
       for(auto p:king){
        if(queen.find(p)!=queen.end())
        c++;
       }
       cout<<c<<endl;
       king.clear();queen.clear();
    }
    return 0;
}