#include <iostream>

class SComplex {
    public:
        double real;
        double imag;
        static int count;     
    private:
        char name;
    public:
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
            return -1;
        }
};

int SComplex::count = 0;

int main() {
    SComplex a, b;
    
    SComplex::count = 10;
    a.imag = -1; a.real = 5; a.setName('A'); ++a.count;
    b.imag = 25; b.real = 4; b.setName('B'); ++b.count;
    
    std::cout << std::endl;
    std::cout << "[" << a.real << ", " << a.imag << "] is in quadrant " << a.getQuadrant() << std::endl;
    std::cout << "the name is: " << a.getName(1000) << std::endl;
    std::cout << "the name is: " << a.getName(1234) << std::endl;

    return 0;
}