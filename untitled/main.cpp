#include <iostream>
double calculateArea(const double radius);
double calculateArea(const double length, const double width);
double calculatePerimeter(const double radius);
double calculatePerimeter(const double length, const double width);
int main() {
    int choice;
    double length;
    double width;
    double radius;
    std::cout << "Hi :3 Welcome to my program." << std::endl;
    std::cout << "What would you like to do first :3" << std::endl;
    std::cout << "1: Find the Area of a Circle" << std::endl;
    std::cout << "2: Find the Perimeter of a Circle" << std::endl;
    std::cout << "3: Find the Area of a Rectangle" << std::endl;
    std::cout << "4: Find the Perimeter of a Rectangle" << std::endl;
    std::cout << "5: Quit" << std::endl;
    std::cout << "So, what do you think: ";
    std::cin >> choice;
    std::cout << ">^.^*<" << std::endl;
    do {
        switch (choice) {
            case 1:
                std::cout << "Alright, so for the area of a circle, we'll first need a radius." << std::endl;
                std::cout << "Radius: ";
                std::cin >> radius;
                std::cout << std::endl;
                std::cout << "Alright, so the area of a circle with a radius of " << radius << " is " << calculateArea(radius) << std::endl;
            case 2:
                std::cout << "Alright, so for the perimeter of a circle, we'll first need a radius." << std::endl;
                std::cout << "Radius: ";
                std::cin >> radius;
                std::cout << std::endl;
                std::cout << "Alright, so the perimeter of a circle with a radius of " << radius << " is " << calculatePerimeter(radius) << std::endl;
            case 3:
                std::cout << "Alright, so first, we'll need a length and a width first";
                std::cout << "Lenght: ";
                std::cin >> length;
                std::cout << std::endl;
                std::cout << "Width: ";
                std::cin >> width;
                std::cout << std::endl;
                std::cout << "Alright, and the area of a rectangle with a width of " << width << " and a length of " << length << " is " << calculateArea(length, width) << std::endl;
            case 4:
                std::cout << "Alright, so first, we'll need a length and a width first";
                std::cout << "Lenght: ";
                std::cin >> length;
                std::cout << std::endl;
                std::cout << "Width: ";
                std::cin >> width;
                std::cout << std::endl;
                std::cout << "Alright, and the perimeter of a rectangle with a width of " << width << " and a length of " << length << " is " << calculatePerimeter(length, width) << std::endl;
            case 5:
                std::cout << "Alright. Bye >^.^*<" << std::endl;
                break;
            default:
                std::cout << "oof >^>.<^*<. That's not really an option here." << std::endl;
        }
        std::cout << "What would you like to do now :3" << std::endl;
        std::cout << "1: Find the Area of a Circle" << std::endl;
        std::cout << "2: Find the Perimeter of a Circle" << std::endl;
        std::cout << "3: Find the Area of a Rectangle" << std::endl;
        std::cout << "4: Find the Perimeter of a Rectangle" << std::endl;
        std::cout << "5: Quit" << std::endl;
        std::cout << "So, now what: ";
        std::cin >> choice;
        std::cout << ">^.^*<" << std::endl;
    }while (choice != 5);
    return 0;
}
double calculateArea(const double radius) {
    double area = 0;
    const double Pi = 3.14159;
    area = Pi * radius * radius;
    return area;
}
double calculatePerimeter(const double radius) {
    double perimeter = 0;
    const double Pi = 3.14159;
    perimeter = 2 * Pi * radius;
    return perimeter;
}
double calculateArea(const double length, const double width) {
    double area = 0;
    area = length * width;
    return area;
}
double calculatePerimeter(const double length, const double width) {
    double perimeter = 0;
    perimeter = length + width + length + width;
    return perimeter;
}
