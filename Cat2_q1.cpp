#include <iostream>
#include <string>
using namespace std;
class Shape {
private:
    string color;
    bool filled;
public:
    Shape( string col, bool fill){
        color=col; 
        filled=fill;
    }
    void setColor(const string& col) {
        color = col;
    }
    bool isFilled() const {
        return filled;
    }
};
class Circle : public Shape {
private:
    double radius;
public:
    Circle(string col, bool fill, double r) : Shape(col, fill){
        radius=r;
    }
    double getRadius() const {
        return radius;
    }
    double getArea() const {
        return 3.14159 * radius * radius;
    }
};
class Rectangle : public Shape {
private:
    double width;
    double length;

public:
    Rectangle(string col, bool fill, double w, double l) : Shape(col, fill){
        width=w;
        length=l;
    }
    double getWidth() const {
        return width;
    }
    double getLength() const {
        return length;
    }
    double getArea() const {
        return width * length;
    }
};

int main() {
    Circle circle("Red", true, 5.0);
    Rectangle rectangle("Blue", false, 4.0, 6.0);

    cout << "Circle Area: " << circle.getArea() << endl;
    cout << "Rectangle Area: " << rectangle.getArea() << endl;

    circle.setColor("Green");
    rectangle.setColor("Yellow");

    cout << "Circle Color: " << circle.isFilled() << ", Filled: " << circle.isFilled() << endl;
    cout << "Rectangle Color: " << rectangle.isFilled() << ", Filled: " << rectangle.isFilled() << endl;

    return 0;
}
