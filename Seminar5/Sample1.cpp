#include <iostream>
#include <string>
using namespace std;

//base class
class Person{
    private:
        string firstNameIn;
        string lastNameIn;
        int ID;

    public:
        string setFirstNameIn(std::string);
        string setLastNameIn(std::string);
        void setID(int);

        string getFirstNameIn();
        string getLastNameIn();
        int getID(void);

    Person() {
        firstNameIn = "";
        lastNameIn = "";
        ID = 00000;
    };

    virtual void displayDetails(){

    }
};

class Professor: public Person {
    private:
        string gender;
        int ratemyproffessor;
    public:
        string department;

    Professor(){
        gender = "";
        ratemyproffessor = 0;
    }

};

class Student: public Person {
    private:
        string gender;
        int age;
    public:
        string major;

    Student(){
        gender = "";
        age = 18;
    }

};

int main() {

    Person* a[4];
    a[0] = new ();
    a[1] = new ClassB();
    a[2] = new ClassC();
    a[3] = new ClassC();
    a[4] = new ClassA();


}