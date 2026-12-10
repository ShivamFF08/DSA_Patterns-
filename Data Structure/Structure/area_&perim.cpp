#include<bits/stdc++.h>
using namespace std;
struct rectangle{
    int l;
    int b;
};

struct measurements{
    int area;
    int perimeter;
};


measurements computemeasure(rectangle rectangle){
       measurements measure;
       measure.area=rectangle.l*rectangle.b;
       measure.perimeter=2*(rectangle.b + rectangle.l);
       return measure;
}

int main(){
    int l,b;
    cin>>l>>b;
    rectangle rectangle{l,b};
    measurements measurements=computemeasure(rectangle);
    cout<<measurements.area<<" "<<measurements.perimeter;
}
