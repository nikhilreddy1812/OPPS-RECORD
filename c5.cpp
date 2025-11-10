#include <iostream>
using namespace std;
class Book {
public:
   string title;
    string author;
    float price;
    void display() {
       cout<<"titles:"<<title
           <<".Authoe:"<<author
           <<",price:RS"<<price<<endl;
}
};
int main() {
    Book b1, b2;
    b1.title = "c++programming";
    b1.author="Bajmane stroustrup";
    b1.price = 750.50;
    b2.title ="Data structure";
    b2.author ="mark Allen Weiss"
b2.price = 600.75;
b1.display();
b2.display();
return 0;
}