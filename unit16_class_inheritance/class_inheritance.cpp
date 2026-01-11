#include <iostream>
using namespace std;

class ClassA{
    protected:
    void details() {
        cout << endl << "classA" << endl;
    }
};

class ClassB: public ClassA {
    public:
        void newFunction() {
            details();
            cout << endl << "this is a new function in classB" << endl;
        }
};

int main() {
    ClassA a;
    ClassB b;

   // a.details();
    b.newFunction();
   // b.details();

    return 0;
}