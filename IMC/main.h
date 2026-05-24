#pragma once
import std;

void print_title(const std::string& title)
{
    for (size_t i = 0; i < title.length() + 8; ++i) std::cout << '*';
    std::cout << std::endl;
    std::cout << "*   " << title << "   *" << std::endl;
    for (size_t i = 0; i < title.length() + 8; ++i) std::cout << '*';
    std::cout << std::endl;
}
namespace geomcalc {
    double area_cerchio(double raggio);
}