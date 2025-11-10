#include<iostream>
using namespace std;

class Rectangle{
    int length,breath;

public;
    void set data(int l, int b);//declaration
    void area(){//defined inside class
        cout<<"area+"leanth * breath <<endl;
    }
}:

\//definition outside the class
void Rectangle::set data(int l,int b){
    leanth =l;
    breath=b;
}

int main(){
    rectangle r;
    r.set data(10,5);
    r.area();
    return 0;
}