#include <iostream>
using namespace std;
class Car {
public:
   string model;
    string company;
    float price;
    void display(){ 
    cout<<"company:"<<company
    <<",model:"<<model
    <<",rice:rs."<<price<<endl:
}
};
int main() {
Car c1, c2, c3;
c1.company = "toyoto"
c1.model = "innovaa"
c1.price = 2000000;
c2.company = "honda"
c2.model = "city"
c2.price = 1200000;
c3.company = "hyunda"
c3.model = "i20"
c3.price = 800000;
c1.display();
c2.display();
c3.display();
return 0;
}