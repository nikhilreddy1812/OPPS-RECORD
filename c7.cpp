#include<iostream>
using namespace std:
class patient{
public:
    int patientID;
    string name;
    string diease;
    //function defined inside the class
    void setpatient(int id,string n, string d){
        patientID=id;
        name =n;
        diease=d;
    }
    
    //function decleared inside, defined outside
    void show patient();
    {;
    //function declared inside,defined outside
    void show patient();
};

    //function defined outsude the class
    void patient::show patient(){
        cout<<"patientID:"<<patientID
        <<".Nmae:"<<name
        <<",Disease:"<<disease<<endl:
}
int main(){
    patient p1,p2
    //using inside function to set details
    p1.setaptient(301,"arjun"."fever")
    p2.setpatient(302,"meena">"diabetes"):
    //using outside function to display
    p1.showpatient();
    p2.showpatient():
    return 0;
}

