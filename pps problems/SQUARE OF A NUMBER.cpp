#include <iostream> 
using namespace std; 
int square(int num) { 
return num * num; 
} 
int main() { 
int number; 
cout << "Enter a number: "; 
cin >> number; 
cout << "The square of " << number << " is: " << square(number) << endl; 
return 0; 
}