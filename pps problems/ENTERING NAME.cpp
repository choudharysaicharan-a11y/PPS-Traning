#include <iostream> 
#include <string> 
using namespace std; 
int main() { 
string name; 
cout << "Enter full name of the student: "; 
getline(cin, name);
cout << "Student Name: " << name << endl; 
return 0; 
}