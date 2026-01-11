#include <iostream>
class ClassA {
    protected:
    int id;
    public:
        ClassA(){
            id = 0;
        }
        int getMyID(){
            return id;
        }
        
        virtual void setMyID(int newValue) {
            std::cout << "ClassA" << std::endl;
            id = newValue;
        }
};

class ClassB: public ClassA {
    public:
        void setMyID(int newValue){
            id = newValue;
    }
};

class ClassC: public ClassA {
    public:
        void setMyID(int newValue){
            std::cout << "ClassA" << std::endl;
            id = newValue;
    }
};

int main(){
    ClassA a1;
    ClassA* a2 = new ClassA(); 
    //a2 is just an address to that object // new used to access heap //delete to free 

    ClassB b1;
    b1.setMyID(34);

    a1.setMyID(4);
    a2->setMyID(5);

    delete a2;

    ClassA* a[5];
    a[0] = new ClassA();
    a[1] = new ClassB();
    a[2] = new ClassC();
    a[3] = new ClassC();
    a[4] = new ClassA();

    for(int i = 0; i < 5; ++i){
        a[i]->setMyID(i + 10);
    }

    for(int i = 0; i < 5; ++i){
        delete a[i];
    }

    return 0;
}