 #include <iostream> 
using namespace std; 
template <typename T> 
T add(T num1, T num2) { 
return num1 + num2; 
} 
int main() { 
int int1 = 10, int2 = 20; 
double double1 = 5.5, double2 = 2.3; 
float float1 = 3.4f, float2 = 6.6f; 
cout << "Addition of integers: " << add(int1, int2) << endl; 
cout << "Addition of doubles: " << add(double1, double2) << endl; 
cout << "Addition of floats: " << add(float1, float2) << endl; 
return 0; 
}