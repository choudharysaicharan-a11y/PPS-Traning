#include <iostream>
using namespace std;

int main() 
{
    float radius, area;
    
    cout << "Enter the radius of the sphere: ";
    cin >> radius;
    
    area = 4 * 3.14159 * radius * radius;
    
    cout << "Area of the sphere is: " << area << endl;
    
    return 0;
}