#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string firstNameInitial, lastNameInitial;
    int ID;
public:
    Person(string f="", string l="", int id=0){
        firstNameInitial=f; lastNameInitial=l; ID=id;
    }

    // setters
    void setFirstNameInitial(string f){ firstNameInitial=f; }
    void setLastNameInitial(string l){ lastNameInitial=l; }
    void setID(int id){ ID=id; }

    // getters
    string getFirstNameInitial(){ return firstNameInitial; }
    string getLastNameInitial(){ return lastNameInitial; }
    int getID(){ return ID; }

    virtual void displayDetails(){
        cout<<"Person: "<<firstNameInitial<<" "<<lastNameInitial
            <<" ID:"<<ID<<endl;
    }
};

class Student : public Person {
public:
    Student(string f,string l,int id) : Person(f,l,id) {}
    void displayDetails() override{
        cout<<"Student: "<<getFirstNameInitial()<<" "<<getLastNameInitial()
            <<" ID:"<<getID()<<endl;
    }
};

class Professor : public Person {
public:
    Professor(string f,string l,int id) : Person(f,l,id) {}
    void displayDetails() override{
        cout<<"Professor: "<<getFirstNameInitial()<<" "<<getLastNameInitial()
            <<" ID:"<<getID()<<endl;
    }
};

int main(){
    Person* a[5];
    a[0]=new Student("Ana","Lopez",1001);
    a[1]=new Student("Ben","Nguyen",1002);
    a[2]=new Student("Caro","Smith",1003);
    a[3]=new Student("Diego","Patel",1004);
    a[4]=new Professor("Dr","Hernandez",9001);

    for(int i=0;i<5;i++) a[i]->displayDetails();
    return 0;
}