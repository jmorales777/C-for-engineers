#include <iostream>

double divide(double a, double b) {
    double result = 0;
    if(b == 0) {
        std::cout << "can't divide by 0";
        //return -1;
        throw -1;
    }
    if(a > 255) {
        throw 2.1;
    }
    result = a / b;
    return result;
    //return a/b
}

int main() {
    double x = 9, y = 1.2;
    double res = 0;
    try{
        res = divide(x, y);    
    }catch (int e) {
        res = 255;
    }
//    catch (double e) {
 //       res = 255;
    catch (...){
        res = 2;
    }

    return 0;
}