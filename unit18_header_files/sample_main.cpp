#include <iostream>
#include "color.h"

using namespace std;
int main(void) {
    color a;
    a.setBlue(15);
    a.setGreen(1200);
    a.setRed(-15);
    a.setTransparency(30);

    int intensity = a.getIntensity();
    cout << "R=" << a.getRed() << " G=" << a.getGreen() << " B=" << a.getBlue() 
    << " T=" << a.getTransparency() << " Intensity=" << a.getIntensity() << endl;

    return 0;
}