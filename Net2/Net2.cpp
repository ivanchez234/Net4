#include <iostream>
#include <string>

class Triangle {
protected:
    int side_A;
    int side_B;
    int side_C;
    int vertex_A;
    int vertex_B;
    int vertex_C;
public:
    Triangle(int a, int b, int c, int A, int B, int C)
        : side_A(a), side_B(b), side_C(c),
        vertex_A(A), vertex_B(B), vertex_C(C) {
    }

    int get_sideA() const { return side_A; }
    int get_sideB() const { return side_B; }
    int get_sideC() const { return side_C; }
    int get_vertex_A() const { return vertex_A; }
    int get_vertex_B() const { return vertex_B; }
    int get_vertex_C() const { return vertex_C; }

    virtual std::string get_name() const {
        return "Треугольник";
    }
};

class RightTriangle : public Triangle {
public:
    RightTriangle(int a, int b, int c, int A, int B)
        : Triangle(a, b, c, A, B, 90) {
    }

    virtual std::string get_name() const override {
        return "Прямоугольный треугольник";
    }
};

class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(int a, int b, int A, int B)
        : Triangle(a, b, a, A, B, A) {
    }

    virtual std::string get_name() const override {
        return "Равнобедренный треугольник";
    }
};

class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(int side)
        : Triangle(side, side, side, 60, 60, 60) {
    }

    virtual std::string get_name() const override {
        return "Равносторонний треугольник";
    }
};

class Quadrangle {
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
    Quadrangle(int a, int b, int c, int d, int A, int B, int C, int D)
        : side_A(a), side_B(b), side_C(c), side_D(d),
        vertex_A(A), vertex_B(B), vertex_C(C), vertex_D(D) {
    }

    int get_sideA() const { return side_A; }
    int get_sideB() const { return side_B; }
    int get_sideC() const { return side_C; }
    int get_sideD() const { return side_D; }
    int get_vertex_A() const { return vertex_A; }
    int get_vertex_B() const { return vertex_B; }
    int get_vertex_C() const { return vertex_C; }
    int get_vertex_D() const { return vertex_D; }

    virtual std::string get_name() const {
        return "Четырёхугольник";
    }
};

class Parallelogram : public Quadrangle {
public:
    Parallelogram(int a, int b, int A, int B)
        : Quadrangle(a, b, a, b, A, B, A, B) {
    }

    virtual std::string get_name() const override {
        return "Параллелограмм";
    }
};

class Rectangle : public Quadrangle {
public:
    Rectangle(int a, int b) : Quadrangle(a, b, a, b, 90, 90, 90, 90) {}

    virtual std::string get_name() const override {
        return "Прямоугольник"; 
    }
};

class Square : public Quadrangle {
public:
    Square(int side) : Quadrangle(side, side, side, side, 90, 90, 90, 90) {}

    virtual std::string get_name() const override {
        return "Квадрат";
    }
};

class Rhombus : public Quadrangle {
public:
    Rhombus(int side, int A, int B) : Quadrangle(side, side, side, side, A, B, A, B) {}

    virtual std::string get_name() const override {
        return "Ромб";
    }
};

void print_Triangle(Triangle* tri) {
    std::cout << tri->get_name() << ":" << std::endl;
    std::cout << "Стороны: a=" << tri->get_sideA() << " b=" << tri->get_sideB() << " c=" << tri->get_sideC() << std::endl;
    std::cout << "Углы: A=" << tri->get_vertex_A() << " B=" << tri->get_vertex_B() << " C=" << tri->get_vertex_C() << std::endl << std::endl;
}

void print_Quadrangle(Quadrangle* qua) {
    std::cout << qua->get_name() << ":" << std::endl;
    std::cout << "Стороны: a=" << qua->get_sideA() << " b=" << qua->get_sideB() << " c=" << qua->get_sideC() << " d=" << qua->get_sideD() << std::endl;
    std::cout << "Углы: A=" << qua->get_vertex_A() << " B=" << qua->get_vertex_B() << " C=" << qua->get_vertex_C() << " D=" << qua->get_vertex_D() << std::endl << std::endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    Triangle t(10, 20, 30, 50, 60, 70);
    RightTriangle rt(10, 20, 30, 50, 60);
    IsoscelesTriangle it(10, 20, 50, 60);
    EquilateralTriangle et(30);

    Quadrangle q(10, 20, 30, 40, 50, 60, 70, 80);
    Parallelogram p(20, 30, 30, 40);
    Rectangle r(10, 20);
    Square s(20);
    Rhombus rh(30, 30, 40);

    print_Triangle(&t);
    print_Triangle(&rt);
    print_Triangle(&it);
    print_Triangle(&et);
    print_Quadrangle(&q);
    print_Quadrangle(&p);
    print_Quadrangle(&r);
    print_Quadrangle(&s);
    print_Quadrangle(&rh);

    return 0;
}