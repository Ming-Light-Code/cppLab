#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;

const double PI = 3.14159265358979323846;

class Shape {
public:
    virtual ~Shape() {}
    virtual double getArea() const = 0;
    virtual void print() const = 0;
};

class TwoDimensionalShape : public Shape {
public:
    virtual ~TwoDimensionalShape() {}
    virtual double getArea() const = 0;
};

class ThreeDimensionalShape : public Shape {
public:
    virtual ~ThreeDimensionalShape() {}
    virtual double getArea() const = 0;
    virtual double getVolume() const = 0;
};

class Circle : public TwoDimensionalShape {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}
    ~Circle() {}
    double getArea() const { return PI * radius * radius; }
    void print() const {
        cout << "Circle: radius = " << radius
             << ", area = " << fixed << setprecision(2) << getArea() << endl;
    }
};

class Rectangle : public TwoDimensionalShape {
private:
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    ~Rectangle() {}
    double getArea() const { return width * height; }
    void print() const {
        cout << "Rectangle: width = " << width << ", height = " << height
             << ", area = " << fixed << setprecision(2) << getArea() << endl;
    }
};

class Triangle : public TwoDimensionalShape {
private:
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    ~Triangle() {}
    double getArea() const { return 0.5 * base * height; }
    void print() const {
        cout << "Triangle: base = " << base << ", height = " << height
             << ", area = " << fixed << setprecision(2) << getArea() << endl;
    }
};

class Sphere : public ThreeDimensionalShape {
private:
    double radius;
public:
    Sphere(double r) : radius(r) {}
    ~Sphere() {}
    double getArea() const { return 4.0 * PI * radius * radius; }
    double getVolume() const { return (4.0 / 3.0) * PI * pow(radius, 3); }
    void print() const {
        cout << "Sphere: radius = " << radius
             << ", surface area = " << fixed << setprecision(2) << getArea()
             << ", volume = " << fixed << setprecision(2) << getVolume() << endl;
    }
};

class Cube : public ThreeDimensionalShape {
private:
    double side;
public:
    Cube(double s) : side(s) {}
    ~Cube() {}
    double getArea() const { return 6.0 * side * side; }
    double getVolume() const { return pow(side, 3); }
    void print() const {
        cout << "Cube: side = " << side
             << ", surface area = " << fixed << setprecision(2) << getArea()
             << ", volume = " << fixed << setprecision(2) << getVolume() << endl;
    }
};

class Tetrahedron : public ThreeDimensionalShape {
private:
    double edge;
public:
    Tetrahedron(double e) : edge(e) {}
    ~Tetrahedron() {}
    double getArea() const { return sqrt(3.0) * edge * edge; }
    double getVolume() const { return pow(edge, 3) / (6.0 * sqrt(2.0)); }
    void print() const {
        cout << "Tetrahedron: edge = " << edge
             << ", surface area = " << fixed << setprecision(2) << getArea()
             << ", volume = " << fixed << setprecision(2) << getVolume() << endl;
    }
};

int main() {
    vector<Shape*> shapes;

    shapes.push_back(new Circle(3.0));
    shapes.push_back(new Rectangle(4.0, 5.0));
    shapes.push_back(new Triangle(6.0, 4.0));
    shapes.push_back(new Sphere(3.0));
    shapes.push_back(new Cube(4.0));
    shapes.push_back(new Tetrahedron(3.0));

    cout << "Shapes processed polymorphically via dynamic binding:\n" << endl;

    for (size_t i = 0; i < shapes.size(); i++) {
        TwoDimensionalShape* twoD = dynamic_cast<TwoDimensionalShape*>(shapes[i]);
        ThreeDimensionalShape* threeD = dynamic_cast<ThreeDimensionalShape*>(shapes[i]);

        if (twoD != nullptr && threeD == nullptr) {
            cout << "[2D Shape] ";
            twoD->print();
        } else if (threeD != nullptr) {
            cout << "[3D Shape] ";
            threeD->print();
        }
    }

    for (size_t i = 0; i < shapes.size(); i++) {
        delete shapes[i];
    }

    return 0;
}
