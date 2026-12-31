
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

    void displayArea() {
        cout << "Area of Rectangle = " << length * width;
    }
};

int main() {
    Rectangle r(6, 4);

    r.displayArea();

    return 0;
}

