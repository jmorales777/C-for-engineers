
//struct SComplex{
//   public:
//        double real;
//        double imag;
//    private:
//        int count;
//};
//everything inside a class is private 
//everything inside a struct is public


//template data type
//class is custom data type 
#include <iostream>
class SComplex{  
    public:
        double real;
        double imag;
    private:
        int count;
    public:
        int getQuadrant() {
            if(real >= 0 && imag >= 0)
                return 1;
            if(real <= 0 && imag >= 0)
                return 2;
            if(real <= 0)
                return 3;
            return 4;
        }

        //"this" is a pointer to the current object
        int setCount(int count) {
            //We can validate
            if(count >= 0)
                this->count = count;
        }
        int getCount(int pw) {
            if(pw == 1234)
                return count;
            return -1;
        }
};

// a object
int main() {
    SComplex a;
    a.imag = -1;    
    a.real = 5;      
    
    a.setCount(24);
   
   

    std::cout << std::endl;
    std::cout << "[" << a.real << "," << a.imag << "] is in quadrant " << a.getQuadrant() << std::endl;
    std::cout << "the count is:" << a.getCount(1000) << std::endl;
    std::cout << "the count is:" << a.getCount(1234) << std::endl;
    //a.count = 0

    return 0;
}