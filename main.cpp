#include <iostream>
#include <cmath>

using namespace std;

// int main() {
//     char command;
//     cin >> command;
//     switch (command){
//         case 'g':
//             cout << "go";
// break;
//         case 'y':
//             cout << "Get ready";
// break;
//         case 'r':
//             cout << "stop";
// break;
//             default:
//             cout << "Wrong input";
//
//     }
//     return 0;
// }

    //problem 11

    // int input;
    // cin >> input;
    // switch (input/10) {
    //     case 10:
    //     case 9:
    //         cout << "A";
    //         break;
    //     case 8:
    //         cout << "B";
    //         break;
    //         case 7:
    //         cout << "C";
    //         break;
    //         case 6:
    //         cout << "D";
    //         break;
    //         case 5:
    //         cout << "F";
    //         break;
    //         case 4:
    //         cout << "F";
    //         break;
    //         case 3:
    //         cout << "F";
    //         break;
    //         case 2:
    //         cout << "F";
    //         break;
    //     case 1:
    //         cout << "F";
    //         break;
    //     case 0:
    //         cout << "F";
    //         break;
    //
    //     default:
    //         cout << "ERROR";
    // }
    // return 0;
    // }

//problem 12

// int main() {
//     float a, b, c;
//     cin >> a >> b >> c;
//     if ( a + b > c && a + c > b && b + c > a )
//         cout << "The triangle is valid";
//         else {
//             cout << "The triangle is not valid";
//         }
//
//     return 0;
// }

//problem 13

// int main() {
//
//     float a, b, c;
//
//     cin >> a >> b >> c;
//     double D = b*b - 4*a*c;
//     double sqrtD = sqrt(D);
//     float x1 = (-b + sqrtD)/(2*a);
//     float x2 = (-b - sqrtD)/(2*a);
//     cout << "x1= " << x1 << endl;
//     cout << "x2= " << x2 << endl;
//     if (a==0 ) {
//         cout << "a cannot be zero";
//     }
//     return 0;
// }

//problem 14

// int main() {
//     char command;
//     cin >> command;
//
//     if (command >='a' && command <='z') {
//         cout << "Lowercase";
//     }
//     else if (command >='A' && command <='Z') {
//         cout << "Uppercase alphabet";
//     }
//     else {
//         cout << "It is not an alphabet";
//     }
//     return 0;
// }

//problem 15

// int main() {
//     double a, b, c, d;
//     cout << "Enter weight and price for package 1: " << endl;
//
//     cout << "Enter weight and price for package 2: " << endl;
//     cin >>a>>b>>c>>d;
//     double x = b / a;
//     double y = d / c;
//     if (x > y) {
//         cout << " Package 1 has a better price " << endl;
//     }
//     else {
//         cout << "Package 2 has a better price " << endl;
//     }
//     return 0;
// }

//problem 16

int main() {
    cout << "Enter three-digit numbers: " << endl;
    int abc;
    cin >> abc;
    if ('a'=='c') {
        cout << "Three digits are equal." << endl;
    }
}