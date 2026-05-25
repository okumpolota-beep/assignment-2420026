#include <iostream>
using namespace std;

class Mid1 {
private:
    int number;
public:
    Mid1(int num) {
        number = num;
    }
    void Mid_function() {
        cout << "Mid1 number is " << number << endl;
    }
};

class Mid2 {
private:
    int number;
public:
    Mid2(int num) {
        number = num;
    }
    void Mid_function() {
        cout << "Mid2 number is " << number << endl;
    }
};

class Final : public Mid1, public Mid2 {
public:
    Final(int num1, int num2) : Mid1(num1), Mid2(num2) {}
};

int main() {
    Final f(5, 15);
    f.Mid1::Mid_function();   // resolves to Mid1's version
    f.Mid2::Mid_function();   // resolves to Mid2's version
    return 0;
}