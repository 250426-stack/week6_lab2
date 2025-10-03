#include <iostream>
using namespace std;
double area(int n, double side) {
    return (n*pow(side,2)) / (4*tan(M_PI / n));
}

    int main() {
    int n;
    double side;
    cout<<"enter number of sides: ";
    cin >> n;
    cout<<"enter length of theside: ";
    double x, y, z;
    cout  << "enter three numbers: ";
    cin >> side;
    cout  << "The area of polygon is" << area(n,side) << endl;


    return 0;

}