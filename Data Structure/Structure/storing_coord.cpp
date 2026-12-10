#include<bits/stdc++.h>
using namespace std;
struct coordinate{
    int x;
    int y;
};

coordinate creatpoint(int x,int y){
       coordinate point{x,y};
       return point;
}

int main(){
    int x,y;
    cin>>x>>y;
    coordinate ans=creatpoint(x,y);
    cout<<ans.x<<" "<<ans.y;
}
