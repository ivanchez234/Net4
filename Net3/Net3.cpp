#include <iostream>
#include <string>

class Shape {
protected:
    std::string name;
    
public:
    Shape(const std::string& name) : name(name) {}
    
    virtual std::string getName() const { return name; }
    virtual int Count() const = 0;
    
    virtual bool check() const {
        return true;
    }
    
    virtual void printInfo() const {
        std::cout << getName() << ":" << std::endl;
        std::cout << (check() ? "Правильная" : "Неправильная") << std::endl;
        std::cout << "Количество сторон: " << Count() << std::endl;
    }
};

class Figure : public Shape {
public:
    Figure() : Shape("Фигура") {}
    
    int Count() const override 
    { 
        return 0; 
    }
    
    bool check() const override {

        return Shape::check() && (Count() == 0);
    }
};

class Triangle : public Shape {
protected:
    int side_A;
    int side_B;
    int side_C;
    int vertex_A;
    int vertex_B;
    int vertex_C;
    
public:
    Triangle(int a, int b, int c, int A, int B, int C): Shape("Треугольник"), side_A(a), side_B(b), side_C(c), vertex_A(A), vertex_B(B), vertex_C(C) {}
    
    int Count() const override 
    { 
        return 3;
    }
    
    bool check() const override 
    {
        return (vertex_A + vertex_B + vertex_C == 180);
    }
    
    void printInfo() const override 
    {
        Shape::printInfo();
        std::cout << "Стороны: a=" << side_A << " b=" << side_B << " c=" << side_C << std::endl;
        std::cout << "Углы: A=" << vertex_A << " B=" << vertex_B << " C=" << vertex_C << std::endl;
    }
    
    int get_sideA() const 
    { 
        return side_A; 
    }
    int get_sideB() const 
    { 
        return side_B; 
    }
    int get_sideC() const
    { 
        return side_C; 
    }
    int get_vertex_A() const 
    { 
        return vertex_A; 
    }
    int get_vertex_B() const
    { 
        return vertex_B; 
    }
    int get_vertex_C() const 
    { 
        return vertex_C; 
    }
};

class RightTriangle : public Triangle 
{
public:
    RightTriangle(int a, int b, int c, int A, int B) : Triangle(a, b, c, A, B, 90) 
    {
        name = "Прямоугольный треугольник";
    }

    bool check() const override 
    {
        return Triangle::check() && (vertex_C == 90);
    }
};

class IsoscelesTriangle : public Triangle 
{
public:
    IsoscelesTriangle(int a, int b, int A, int B): Triangle(a, b, a, A, B, A)
    {
        name = "Равнобедренный треугольник";
    }

    bool check() const override 
    {
        return Triangle::check() && (side_A == side_C) && (vertex_A == vertex_C);
    }
};

class EquilateralTriangle : public Triangle
{
public:
    EquilateralTriangle(int side) : Triangle(side, side, side, 60, 60, 60)
    {
        name = "Равносторонний треугольник";
    }

    bool check() const override 
    {
        return Triangle::check() && (side_A == side_B) && (side_B == side_C) && (vertex_A == 60) && (vertex_B == 60) && (vertex_C == 60);
    }
};

class Quadrilateral : public Shape {
protected:
    int side_A;
    int side_B;
    int side_C;
    int side_D;
    int vertex_A;
    int vertex_B;
    int vertex_C;
    int vertex_D;
    
public:
    Quadrilateral(int a, int b, int c, int d, int A, int B, int C, int D) : Shape("Четырёхугольник"), side_A(a), side_B(b), side_C(c), side_D(d), vertex_A(A), vertex_B(B), vertex_C(C), vertex_D(D) {}
    
    int Count() const override 
    { 
        return 4;
    }
    
    bool check() const override
    {
        return (vertex_A + vertex_B + vertex_C + vertex_D == 360);
    }
    
    void printInfo() const override 
    {
        Shape::printInfo();
        std::cout << "Стороны: a=" << side_A << " b=" << side_B 
                  << " c=" << side_C << " d=" << side_D << std::endl;
        std::cout << "Углы: A=" << vertex_A << " B=" << vertex_B 
                  << " C=" << vertex_C << " D=" << vertex_D << std::endl;
    }
    
    int get_sideA() const 
    {
        return side_A; 
    }
    int get_sideB() const 
    { 
        return side_B; 
    }
    int get_sideC() const 
    { 
        return side_C;
    }
    int get_sideD() const
    { 
        return side_D;
    }
    int get_vertex_A() const
    {
        return vertex_A; 
    }
    int get_vertex_B() const 
    { 
        return vertex_B;
    }
    int get_vertex_C() const 
    { 
        return vertex_C;
    }
    int get_vertex_D() const 
    {
        return vertex_D; 
    }
};

class Parallelogram : public Quadrilateral 
{
public:
    Parallelogram(int a, int b, int A, int B) : Quadrilateral(a, b, a, b, A, B, A, B) 
    {
        name = "Параллелограмм";
    }

    bool check() const override 
    {
        return Quadrilateral::check() &&  (side_A == side_C) && (side_B == side_D) && (vertex_A == vertex_C) && (vertex_B == vertex_D);
    }
};

class Rectangle : public Parallelogram {
public:
    Rectangle(int a, int b) : Parallelogram(a, b, 90, 90) 
    {
        name = "Прямоугольник";
    }

    bool check() const override 
    {
        return Parallelogram::check() && (vertex_A == 90) && (vertex_B == 90) && (vertex_C == 90) && (vertex_D == 90);
    }
};

class Square : public Rectangle
{
public:
    Square(int side) : Rectangle(side, side) 
    {
        name = "Квадрат";
    }

    bool check() const override 
    {
        return Rectangle::check() && (side_A == side_B);
    }
};

class Rhombus : public Parallelogram 
{
public:
    Rhombus(int side, int A, int B) : Parallelogram(side, side, A, B) 
    {
        name = "Ромб";
    }

    bool check() const override 
    {
        return Parallelogram::check() && (side_A == side_B) && (side_B == side_C) && (side_C == side_D);
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    Figure figure;
    figure.printInfo();
    std::cout << std::endl;

    Triangle triangle(10, 20, 30, 50, 60, 70);
    triangle.printInfo();
    std::cout << std::endl;

    RightTriangle rightTriangle1(10, 20, 30, 50, 60);
    rightTriangle1.printInfo();
    std::cout << std::endl;

    RightTriangle rightTriangle2(10, 20, 30, 50, 40);
    rightTriangle2.printInfo();
    std::cout << std::endl;

    IsoscelesTriangle isoscelesTriangle(10, 20, 50, 60);
    isoscelesTriangle.printInfo();
    std::cout << std::endl;

    EquilateralTriangle equilateralTriangle(30);
    equilateralTriangle.printInfo();
    std::cout << std::endl;

    Quadrilateral quadrilateral(10, 20, 30, 40, 50, 60, 70, 80);
    quadrilateral.printInfo();
    std::cout << std::endl;

    Rectangle rectangle(10, 20);
    rectangle.printInfo();
    std::cout << std::endl;

    Square square(20);
    square.printInfo();
    std::cout << std::endl;

    Parallelogram parallelogram(20, 30, 30, 40);
    parallelogram.printInfo();
    std::cout << std::endl;

    Rhombus rhombus(30, 30, 40);
    rhombus.printInfo();
    std::cout << std::endl;

    return 0;
}