
#include <iostream>
using namespace std;

class Calculator {
public:
    int addition(int a, int b) {
        return a + b;
    }

    int subtraction(int a, int b) {
        return a - b;
    }
};

int main() {
    Calculator c;

    cout << "Addition = " << c.addition(10, 5) << endl;
    cout << "Subtraction = " << c.subtraction(10, 5);

    return 0;
}
