#include <iostream>
#include <string>
#include <cmath>
using namespace std;

const double PI = 3.141592653589793;

// 点坐标结构体
struct Point
{
	double x;
	double y;
	Point() : x(0), y(0) {}
	Point(double xVal, double yVal) : x(xVal), y(yVal) {}
};

class Shape
{
protected:
	string id;

public:
	Shape(const string& shapeId) : id(shapeId) {}
	virtual ~Shape() {}
	virtual double area() const = 0;
	virtual void print() const
	{
		cout << "ID: " << id << endl;
	}
};

//Circle 类
class Circle : public Shape
{
private:
	Point centerOfCircle;
	double radius;

public:
	Circle(const string& shapeId, const Point& center, double r)
		: Shape(shapeId), centerOfCircle(center), radius(r) {}
	~Circle() {}

	double area() const
	{
		return PI * radius * radius;
	}

	void print() const
	{
		cout << "--- Circle ---" << endl;
		Shape::print();
		cout << "Center: (" << centerOfCircle.x << ", "
			<< centerOfCircle.y << ")" << endl;
		cout << "Radius: " << radius << endl;
		cout << "Area: " << area() << endl;
	}

	double getRadius() const { return radius; }
	Point getCenter() const { return centerOfCircle; }
};

// Rectangle 类
class Rectangle : public Shape
{
protected:
	Point leftTop;
	Point rightBottom;

public:
	Rectangle(const string& shapeId, const Point& lt, const Point& rb)
		: Shape(shapeId), leftTop(lt), rightBottom(rb) {}
	~Rectangle() {}

	double getWidth() const
	{
		return abs(rightBottom.x - leftTop.x);
	}

	double getHeight() const
	{
		return abs(rightBottom.y - leftTop.y);
	}

	double area() const
	{
		return getWidth() * getHeight();
	}

	void print() const
	{
		cout << "--- Rectangle ---" << endl;
		Shape::print();
		cout << "LeftTop: (" << leftTop.x << ", " << leftTop.y << ")" << endl;
		cout << "RightBottom: (" << rightBottom.x << ", " << rightBottom.y << ")" << endl;
		cout << "Width: " << getWidth() << ", Height: " << getHeight() << endl;
		cout << "Area: " << area() << endl;
	}
};

//Square 类
class Square : public Rectangle
{
public:
	Square(const string& shapeId, const Point& lt, double side)
		: Rectangle(shapeId, lt, Point(lt.x + side, lt.y + side)) {}
	~Square() {}

	double getSide() const
	{
		return getWidth();  
	}

	// 创建并返回当前正方形的内切圆
	Circle incircle() const
	{
		double side = getSide();
		double radius = side / 2.0;
		// 内切圆圆心在正方形中心
		Point center(leftTop.x + radius, leftTop.y + radius);
		return Circle("Incircle_of_" + id, center, radius);
	}

	void print() const
	{
		cout << "--- Square ---" << endl;
		Shape::print();
		cout << "LeftTop: (" << leftTop.x << ", " << leftTop.y << ")" << endl;
		cout << "Side: " << getSide() << endl;
		cout << "Area: " << area() << endl;
		// 输出
		Circle ic = incircle();
		cout << "Incircle Radius: " << ic.getRadius() << endl;
		cout << "Incircle Center: (" << ic.getCenter().x << ", "
			<< ic.getCenter().y << ")" << endl;
		cout << "Incircle Area: " << ic.area() << endl;
	}
};

//Triangle 类
class Triangle : public Shape
{
private:
	Point p1, p2, p3;

public:
	Triangle(const string& shapeId, const Point& a, const Point& b, const Point& c)
		: Shape(shapeId), p1(a), p2(b), p3(c) {}
	~Triangle() {}

	//坐标公式计算三角形面积
	// 0.5 * |x1(y2-y3) + x2(y3-y1) + x3(y1-y2)|
	double area() const
	{
		return 0.5 * abs(
			p1.x * (p2.y - p3.y) +
			p2.x * (p3.y - p1.y) +
			p3.x * (p1.y - p2.y)
		);
	}

	void print() const
	{
		cout << "--- Triangle ---" << endl;
		Shape::print();
		cout << "Vertex1: (" << p1.x << ", " << p1.y << ")" << endl;
		cout << "Vertex2: (" << p2.x << ", " << p2.y << ")" << endl;
		cout << "Vertex3: (" << p3.x << ", " << p3.y << ")" << endl;
		cout << "Area: " << area() << endl;
	}
};


int main()
{
	Circle c("C001", Point(0, 0), 5.0);
	c.print();
	cout << endl;
	Rectangle r("R001", Point(0, 10), Point(8, 0));
	r.print();
	cout << endl;
	Square s("S001", Point(2, 10), 6.0);
	s.print();
	cout << endl;
	cout << "--- Square Incircle Test ---" << endl;
	Circle ic = s.incircle();
	ic.print();
	cout << endl;
	Triangle t("T001", Point(0, 0), Point(6, 0), Point(0, 8));
	t.print();
	cout << endl;
	cout << "=== Polymorphism Test ===" << endl;
	Shape* shapes[] = { &c, &r, &s, &t };
	for (int i = 0; i < 4; i++)
	{
		shapes[i]->print();
		cout << endl;
	}

	return 0;
}
