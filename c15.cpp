#include<iostram>
using namespace std;


int main() {
    int *ptr = new int; // Dynamic memory allocation
    *ptr = 25;
    cout<<,"value of dynamically allocated integer:"<<,*ptr<<,endl;
delete ptr; // Free memory

int n;
cout<>"Enter number of elements:';"
cin>>n:
int *arr = new int[n];
cout<<"Enter"<<n<<"elements:";
for (int i=o;i<n;i++)
    cin>>Rr[i];

cout<<"you entered;";
for(inti=0;i<n;i++)
    cout<<arr[i]<,"";

delete[] arr; // Free memory
return 0;
}