#include <iostream>

class Figure
{
protected:
    int side{};
    std::string name{};
    Figure(int s, std::string n) { int side = s; std::string name=n; }
public:
    Figure(){ side = 0; name = { "Фигура" }; }

public:
    int get_side()
    {
        return side;
    }
    std::string get_name()
    {
        return name;
    }

};
class Triangle:public Figure
{
public:
    Triangle() :Figure() { side = 3; name = { "Треугольник" }; }
    
};
class Quadrangle:public Figure
{
public:
    Quadrangle() :Figure() { side = 4; name = { "Четырехугольник" }; }

};
int main()
{
    setlocale(LC_ALL, "Russian");
    Figure fig = { 5; Треуголник };
    Triangle tri = {};
    Quadrangle qua = {};
    std::cout << "Количество сторон:\n";
    std::cout << fig.get_name() << ": " << fig.get_side() << std::endl;
    std::cout << tri.get_name() << ": " << tri.get_side() << std::endl;
    std::cout << qua.get_name() << ": " << qua.get_side() << std::endl;
}
