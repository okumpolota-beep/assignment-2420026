class Base {
private:
    int Base_private;
protected:
    int Base_protected;
public:
    int Base_public;
    void setBasenum(int n1, int n2, int n3) {
        Base_private = n1;
        Base_protected = n2;
        Base_public = n3;
    }
};

class Derived : public Base {
public:
    void setBasenum(int n1, int n2, int n3) {
        Base::setBasenum(n1, n2, n3);  // uses base class public interface
    }
};

int main() {
    Base base;
    base.setBasenum(1, 2, 3);
    return 0;
}