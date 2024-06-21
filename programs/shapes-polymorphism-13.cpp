#include <iostream>
#include <cmath>

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};

class Circle : public Shape {
    double r;
public:
    Circle(double r_) : r(r_) {}
    double area() const override { return M_PI * r * r; }
};

class Rect : public Shape {
    double w, h;
public:
    Rect(double w_, double h_) : w(w_), h(h_) {}
    double area() const override { return w * h; }
};

int main() {
    Shape* shapes[] = {new Circle(2.0), new Rect(3.0, 4.0)};
    for (auto s : shapes) std::cout << s->area() << "\n";
    return 0;
}
