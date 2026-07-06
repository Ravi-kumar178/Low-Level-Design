#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    int age;
    int roll;
    int nos;

    // ctor is used to create an object from well defined class.
    // It is always written in public and can be accessible from anywhere

    // default
    Student()
    {
        cout << "Student default ctor called" << endl;
    }

    // parameterised ctor
    Student(string _name, int age, int _roll, int _nos)
    {
        cout << "parameterised ctor called" << endl;
        this->name = _name;
        // name = _name; same
        this->age = age;
        // age = age; wrong //the age varaible inside parameter just got shallow copied

        this->roll = _roll;
        this->nos = _nos;
    }

    // copy ctor
    Student(const Student &srcObj)
    {
        this->name = srcObj.name;
        this->age = srcObj.age;
        this->nos = srcObj.nos;
        this->roll = srcObj.roll;
    }

    void studying()
    {
        cout << this->name << " is ought to study good" << endl;
    }
    void playing()
    {
        cout << this->name << " is ought to do physical work" << endl;
    }
    void sleeping()
    {
        cout << this->name << " should sleep good" << endl;
    }

    ~Student()
    {
        cout <<this->name<< " Destructor called" << endl;
    }
};

int main()
{
    Student A;
    A.name = "Ram";
    A.age = 20;
    A.nos = 10;
    A.roll = 1;
    A.studying();
    A.playing();

    Student B("Ravi",12,2,10);
    B.playing();

    Student C(A);
    C.playing();

    Student D(B);
    D.playing();
    return 0;
}