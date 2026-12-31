
#include <iostream>
using namespace std;

class Rectangle {
private:
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    int area() {
        return length * width;
    }

    int perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle r1(4, 5);
    Rectangle r2(6, 3);
    Rectangle r3(7, 2);

    cout << "Rectangle 1 Area: " << r1.area() << endl;
    cout << "Rectangle 1 Perimeter: " << r1.perimeter() << endl;

    cout << "Rectangle 2 Area: " << r2.area() << endl;
    cout << "Rectangle 2 Perimeter: " << r2.perimeter() << endl;

    cout << "Rectangle 3 Area: " << r3.area() << endl;
    cout << "Rectangle 3 Perimeter: " << r3.perimeter() << endl;

    return 0;
}

