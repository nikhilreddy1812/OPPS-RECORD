#include &lt;iostream&gt;
using namespace std;
class Laptop 

{    
    public:
    string brand;
    string processor;
    int ram;
    void display() 
{
    cout <<"brand:"<<brand
    <<"processor:"
    <<",Ram:"<<RAm<<"GB"<<end;
}
};
int main() 
{
     Laptop 11,12;
     11.brand ="Dell"; 
     11.processor ="intel i5"; 
     11.ram = 8;
     l2.brand="HP";
     12.processor ="AMD Ryzen 5"; 
     12.ram = 16;
     11.display();
     12.display();
     return 0;
}