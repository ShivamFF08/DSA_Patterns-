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

coordinate ope(coordinate ans,int dx,int dy){
    ans.x+=dx;
    ans.y+=dy;
    return ans;
}

int main(){
    int x,y;
    cin>>x>>y;
    coordinate ans=creatpoint(x,y);

    int dx,dy;
    cin>>dx>>dy;
    ans=ope(ans,dx,dy);
    cout<<ans.x<<" "<<ans.y;
}
