#include <iostream>
using namespace std;

class Geometry {
public:
    // Declare variables as public class members
    int l, b, r, h, side_of_square;
};

int main() {
    Geometry gobj; // Create an object of the Geometry class

    // Variables for storing areas
    float rectangle_area, area_square, area_triangle, area_circle;

    // Input for the dimensions
    cout << "Enter the value of L (length of rectangle) =";
    cin >> gobj.l;

    cout << "Enter the value of B (breadth of rectangle and base of triangle) = ";
    cin >> gobj.b;

    cout << "Enter the value of H (height of triangle) = ";
    cin >> gobj.h;

    cout << "Enter the value of R (radius of circle) = ";
    cin >> gobj.r;

    cout << "Enter the value of side_of_square (side of square) = ";
    cin >> gobj.side_of_square;

    // Area calculations
    rectangle_area = gobj.l * gobj.b;                            // Area of rectangle
    area_square = gobj.side_of_square * gobj.side_of_square;     // Area of square
    area_triangle = 0.5 * gobj.b * gobj.h;                       // Area of triangle
    area_circle = 3.14 * gobj.r * gobj.r;                        // Area of circle

    // Output the areas
    cout << "Area of rectangle = " << rectangle_area << "\n";
    cout << "Area of square = " << area_square << "\n";
    cout << "Area of triangle = " << area_triangle << "\n";
    cout << "Area of circle = " << area_circle << "\n";

    return 0;
}



