#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    //cin - c input
    // int length, width, area;
    // cout << "This program calculates the area of a rectangle " << endl;
    // cout << "What is the length of the rectangle in inches? " << endl;
    // cin >> length;
    // cout << "What is the width of the rectangle in inches? " << endl;
    // cin >> width >> length; //also works
    // cin >> width;
    // area = length * width;
    // cout << "The area of the rectangle is " << area <<  " inches" << endl;

    //Mathematical expressions
    // int area;
    // area = pow(4, 3);
    // cout << area << endl;

    // float area, radius;
    // cout << "What is the radius of the circle " << endl;;
    // cin >> radius;
    // area = 3.14159 * pow(radius, 2);
    // cout << area << endl;
    
    //implicit type conversion
    // int x;
    // float y = 3.75;
    // x = y;   // x is assigned 3, //y stays 3.75

    //explicit type conversion
    //type cast expression - static_cast<DataType>(Value)
    //Value being variable or literal you wish to convert, DataType is the data type you wish to convert it to.

    //Example
    // int books, months;
    // double booksPerMonth;

    // cout << "How many books do you plan to read? " << endl;
    // cin >> books;
    // cout << "How many months will it take you to read them? " << endl;
    // cin >> months;

    // booksPerMonth = static_cast<double>(books) / months; // change to int for the result to not be a decimal.
    // cout << "That is " << booksPerMonth << " books per month " << endl;

    //named constants
    // const int X = 4;
    // x = x + 1; // illegal, x is named a constant therefore cannot be changed.

    //multiple and combined statements
    // int a,b,c,d;
    // a = b = c = d = 12;
    // a += 4; // a = a + 4
    // b -= 2 ; // b = b - 2
    // c /= 4; // c = c / 4
    // d *= 5; // d = d * 5
    // a += (b + 5); // a = a + (b + 5)
    // cout << a << " " <<  b << " " << c << " " <<  d << endl;

    //formatting output
    // int a = 4, b = 45, c = 566, d = 367,
    //     e = 34, f = 2, g = 2, h = 23, i = 254;

    // cout << a << " " << b << " " << c << " " << endl;
    // cout << d << " " << e << " " << f << " " << endl;
    // cout << g << " " << h << " " << i << " " << endl;

    // setw can establish print fields of a specific field width.
    // cout << setw(6) << a << setw(6) << b << setw(6) << c << endl;
    // cout << setw(6) << d << setw(6) << e << setw(6) << f << endl;
    // cout << setw(6) << g << setw(6) << h << setw(6) << i << endl;

    //setprecision controls the digits of decimals.
    // float number1 = 132.4783, number2 = 27.456;
    // float quotient;
    // quotient = number1 / number2;
    // cout << quotient << endl;
    // cout << setprecision(5) << quotient << endl;
    // cout << setprecision(4) << quotient << endl;
    // cout << setprecision(3) << quotient << endl;
    // cout << setprecision(2) << quotient << endl;
    // cout << setprecision(1) << quotient << endl;

    //fixed manipulator
    return 0;
}