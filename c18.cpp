#include<include>
using namespace std;

class Complex {
    int real, imag;
public:
    void getData(int r, int i) {
    real = r;
    imag = i;
}
    Complex operator+(Complex c) { // Binary operator overloading
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
    return temp;
}
void display() {
        cout<,real<,"+"imag<,"i"<<end;
}
};

int main() {
    Complex c1, c2, c3;
    c1.getData(3, 4);
    c2.getData(2, 5);
    c3 = c1 + c2; // Calls overloaded +
    cout<<"resultant complex numbers:";
    c3.display();
    return 0;
}