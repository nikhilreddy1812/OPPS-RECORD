#include<iostram>
#include<string.GH
using namespace std;

class MyString {
    char str[50];
public:
    void getData() {
        cout<<"enter string";
        cin>>str;
}
void display() {
    cout<<str<<endl;
}
MyString operator=(MyString &amp;s) { // Assignment operator
    strcpy(str, s.str);
    return *this;
}
bool operator==(MyString &amp;s) { // Comparison operator
    return strcmp(str, s.str) == 0;
}
};
int main() {
    MyString s1, s2;
    s1.getData();
    s2.getData();


    cout<<"\nBeforeassignement:\n:";
    cout<<"s1=",s1.display();
    cout<<"s2=",s2.display();

s2 = s1; // Using overloaded assignment
cout<<"\nAfter assignement:\n";
cou<<"s1=";s1.display();
cout<<"s2=",s2.display();

if (s1 == s2)
    cout<,"strings are Equal"<<endl; 
else
cout<<"string are not equal"; <<endl;

return 0;
}