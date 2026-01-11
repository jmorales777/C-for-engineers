#include "trio.h"
trio::trio() {
    red = 190;
    blue = 195;
    green = 200;
}
int trio::getBlue(void) {
    return blue;
}
int trio::getGreen(void) {
    return green;
}
int trio::getRed(void) {
    return red;
}
void trio::setBlue(int newBlue) {
    if(newBlue < 0) 
        newBlue = 0;
    if(newBlue > 255)
        newBlue = 255;
    blue = newBlue;
}
void trio::setRed(int newRed) {
    if(newRed < 0) 
        newRed = 0;
    if(newRed > 255)
        newRed = 255;
    red = newRed;
}
void trio::setGreen(int newGreen) {
    if(newGreen < 0) 
        newGreen = 0;
    if(newGreen > 255)
        newGreen = 255;
    green = newGreen;
}
int trio::getIntensity() {
    int result = red + green + blue;
    result /= 3;
    return result;
}