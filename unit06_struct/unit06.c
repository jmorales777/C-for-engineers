//typedef creates an alias for the basic data type double
//with the name "real"
typedef double real;

typedef struct _Point3D {
    real x;
    real y;
    real z; 
} Point3D;
//typedef struct _point3D point3D;

real getDistance(Point3D a, Point3D b) {
    real result = 0;
    result = sqrt(pow((a.x - b.x), 2) + pow((a.y - b.y), 2) + pow((a.z - b.z), 2));
    return result;
}

int main() {
    real x;
    real y = 7;
    real z = 10;

    struct _Point3D a;
    Point3D b = {0,0,0};

    x = 5;
    a.x = 10; //initializing data inside a
    a.y = 20;
    a.z = 5;

    real d = getDistance(b, a);


    return 0;
}

//memory types stack and hip
//contolled by cpu
//main funtion stack frame from line 18 to 31
//line 31 new funtion stack wont see anything before
//get distance stack frame new memory frame 