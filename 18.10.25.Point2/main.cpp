#include <iostream>
#include "Point.h"
using namespace std;

Point operator+(int a, Point& b) {
    Point res(a + b.GetX(), a + b.GetY());
    return res;
}

Point operator--(Point& b) {
    b.SetX(b.GetX() - 2);
    b.SetY(b.GetY() - 2);
    return b;
}

Point operator--(Point& b, int) {
    Point temp(b.GetX(), b.GetY());
    b.SetX(b.GetX() - 2);
    b.SetY(b.GetY() - 2);
    return temp;
}

Point operator-(int a, Point& b) {
    Point res(a - b.GetX(), a - b.GetY());
    return res;
}

Point operator*(int a, Point& b) {
    Point res(a * b.GetX(), a * b.GetY());
    return res;
}

Point operator*(Point& b, int a) {
    Point res(b.GetX() * a, b.GetY() * a);
    return res;
}

Point operator/(int a, Point& b) {
    if (b.GetX() == 0 || b.GetY() == 0) {
        cerr << "Error: Division by zero in Point division!" << endl;
        return Point(0, 0);
    }
    Point res(a / b.GetX(), a / b.GetY());
    return res;
}

int main() {
    Point a(1, 5), b(1, 5);

    cout << "Point a: ";
    a.Print();

    Point d = 10 + a;
    cout << "10 + a: ";
    d.Print();
    --d;
    cout << "--d: ";
    d.Print();
    d--;
    cout << "d--: ";
    d.Print();

    Point a1 = 15 - a;
    cout << "15 - a: ";
    a1.Print();

    Point a2 = 2 * a;
    cout << "2 * a: ";
    a2.Print();

    Point a3 = 10 / a;
    cout << "10 / a: ";
    a3.Print();

    Point a4 = a * 2;
    cout << "a * 2: ";
    a4.Print();

    ++a1;
    cout << "++a1: ";
    a1.Print();

    cout << "Number of Point objects: " << Point::count << endl;
}