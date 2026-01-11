#include <iostream>
#include <string>

// cout console out
    //cin console in
    //std console name space
    //endl end line - new line
    //std::cout << "HI THERE";
int getMax(int x, int y){
    if(x > y)
        return x;
    return y;
}

int main() {
    int a = 5;
    int b = 6;
    int result = getMax(a,b);
    int &rb = b;
    bool isEven = false;


    std::string msg = "Please enter a new value for b: ";

    std::cout << "MAX["<< a <<","<< b <<"] = " << result << std::endl << "\nNew Line";
    std::cout << std::endl << "Please enter a new value for b: ";
    std::cin >> b; 
    if(b % 2)
        isEven = true;
    std::cout << "MAX["<< a <<","<< b <<"] = " << getMax(a, b) << std::endl << "\nNew Line";

    return 0;
}