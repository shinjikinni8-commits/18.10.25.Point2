#pragma once
#include <iostream>
using namespace std;

class Point {
private:
    int x;
    int y;
public:
    Point();
    Point(int a, int b);
    ~Point();
    void Init(int a, int b);
    void Init();
    void Print();

    static int count;

    Point operator+(Point& b);
    Point operator+(int a);
    bool operator>(Point& b);
    bool operator==(Point& b);
    Point& operator++();

    void SetX(int a) { x = a; }
    void SetY(int a) { y = a; }
    int GetX() { return x; }
    int GetY() { return y; }
};