#include <iostream>

using namespace std;

class Calculator {
public:
    double calculate(double a, double b, char op) {

        switch(op) {

            case '+':
                return a + b;

            case '-':
                return a - b;

            case '*':
                return a * b;

            case '/':
                if(b == 0) {
                    cout << "Error: Division by zero not allowed."<<endl;
                    return 0;
                }
                return a / b;

            case '%':
                if((int)b == 0) {
                    cout << "Error: Modulo by zero not allowed."<<endl;
                    return 0;
                }
                return (int)a % (int)b;

            default:
                cout << "Invalid operator."<<endl;
                return 0;
        }
    }
};

int main() {

    Calculator calc;

    double a, b;
    char op;

    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    cout << "Enter operator (+, -, *, /, %): ";
    cin >> op;

    double res = calc.calculate(a, b, op);

    cout << "Result = " << res << endl;

    return 0;
}