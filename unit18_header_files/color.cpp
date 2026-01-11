#include "color.h"

color::color() {
    transparency = 0;
}

int color::getTransparency() {
    return transparency;
}

void color::setTransparency(int newTransparency) {
    if(newTransparency < 0)
        newTransparency = 0;
    if(newTransparency > 255)
        newTransparency = 255;
    transparency = newTransparency;
}
