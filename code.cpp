#include <iostream>
using namespace std;


int main()
{
    int l,b,r,h,side_of_square;
    
    float rectangle_area,area_square,area_triangle,area_circle;

    cout<<"enter the value of L =";  //length of rectangle
    cin>>l;
    cout<<"enter the value of B =";  //Breadth of rectangle and base of triangle
    cin>>b;
    cout<<"enter the value of H =";  //height of triangle 
    cin>>h;
    cout<<"enter the value of R =";  //radius of circle
    cin>>r;
    cout<<"enter the value of side_of_square =";  // side of a square
    cin>>side_of_square;

    rectangle_area=l*b;                            //area of rectangle as per user input
    area_square =side_of_square*side_of_square;    //area of square as per user input
    area_triangle=0.5*b*h;                         //area of triangle as per user input
    area_circle=3.14*r*r;                          //area of circle as per user input

    cout<<"area of rectangle="<<rectangle_area<<"\n";
    cout<<"area of square="<<area_square<<"\n";
    cout<<"area of triangle="<<area_triangle<<"\n";
    cout<<"area of circle="<<area_circle<<"\n";


    return 0;
}