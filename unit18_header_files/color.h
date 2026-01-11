#include "trio.h"

class color: public trio {
    private:
        int transparency;        
    public:
        color();
        int getTransparency();
        void setTransparency(int);
};