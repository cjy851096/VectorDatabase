#include <iostream>
using namespace std;

class Shape{
public:
    virtual double area()  = 0;
public:
    void showName() {
        cout << "I am Shape" << endl;
    }
public:
    virtual ~Shape() {};
};

class Circle: public Shape{
    double r;
public:
    Circle(double r): r(r){};
public:
    double area() override {
        return 3.14 * r * r;
    }
};

class Rect: public Shape{
    double w, h;
public:
    Rect(double w, double h): w(w), h(h){};
public:
    double area() override {
        return w * h;
    }
};
int main(){
    Shape* p1 = new Circle(5); 
    Shape* p2 = new Rect(3, 4);
    cout << p1->area() << endl;
    cout << p2->area() << endl;
    delete p1;
    delete p2;
    return 0;
}