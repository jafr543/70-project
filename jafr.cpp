#include <iostream>
#include <string>
#include <cmath>
using namespace std;

float readnumbers(){
    float a;
cout << "pleas enter area 1: " << endl;
cin >> a;
return a;
}

float rectanglarea(float a){
 float const Pi=3.14;
float area=pow(a,2)/(4*Pi);
return area; }

void printArea(float area){
cout << "the area of the circal along the circumference is: " << area << endl; }

int main(){


printArea(rectanglarea(readnumbers())); }
