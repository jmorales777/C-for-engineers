//constructors
//every time you create an object the constructor gets called automatically
#include <iostream>

using namespace std;

class SComplex {
    private:
        double real;
        double imag;
        //static makes it available to all objects
        static int count;     
    private:
        char name;
    public:
    //constructor same name as class
        SComplex() {
            real = -1;
            imag = -1;
        }

        SComplex(double re, double im) {
            real = re;
            imag = im;
            ++count;
        }

        ~SComplex() {
            --count;
        }


        int getQuadrant() {
            if(real >= 0 && imag >= 0)
                return 1;
            if(real <=0 && imag >= 0)
                return 2;
            if(real <= 0)
                return 3;
            return 4;
        }

        // "this" is a pointer to the current object
        void setName(char name) {
            //we can validate the input/argument
            this->name = name;
        }

        char getName(int pw) {
            if(pw == 1234)
                return name;
            return '_';
        }

        void setReal(double re) {
            //we can validate the input/argument
            real = re;
        }

        double getReal() {
            return real;
        }

        void setImag(double im) {
            //we can validate the input/argument
            imag = im;
        }

        double getImag() {
            return imag;
        }
};

int SComplex::SComplex
int SComplex::count = 0;

double fakeFunction() {
    SComplex d(2.2, 2.3);
    return d.getReal() + d.getImag();
}

int main() {
    SComplex a, b;
    SComplex c(5.0, 2.2);c
    
   // SComplex::count = 10;
    a.setImag(-1); a.setReal(5); a.setName('A');// ++a.count;
    b.setImag(25); b.setReal(4); b.setName('B');// ++b.count;
    
    cout << endl;
    cout << "[" << a.getReal() << ", " << a.getImag() << "] is in quadrant " << a.getQuadrant() << endl;
    cout << "the name is: " << a.getName(1000) << endl;
    cout << "the name is: " << a.getName(1234) << endl;

    fakeFunction();
    return 0;
}