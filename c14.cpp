#include<iostram>
using namespace std;

class Student {
    int roll;
    string name;
public:
    void getData() {
        count<<"Enter Roll No and Name:";
        cin>>roll>>name;
}
void display() {
    cout<<"Roll No:"<<roll<<",Name:"<<name<,endl;
}
};
int main() {
    Student s[3];
    for (int i = 0; i &lt; 3; i++) {
        cout<<"\nstudent Details:\n";
s[i].getData();
}
cout<<"\nstudents details:\n";
for (int i = 0; i<3; i++)
    s[i].display();

return 0;
}