#include <iostream>
#include <string>
using namespace std;

class Teacher{
private:
    double salary;
public:

    // paramerterized
    Teacher(string n, string d, string s , double salary){
        this->name = n ;
        this->dept = d;
        this->subject = s;
        this->salary = salary;  // left is object , right is parameters salary

    }
    // properties, attributes
    string name;
    string dept;
    string subject;


    // methods , member functions
    void changedept(string newdept){
        dept = newdept;
    }

    // setter
    void setsalary(double s){
        salary = s;
    }

    //getter
    int getsalary(){
        return salary;
    }
    void getInfo(){
        cout << name << endl;
        cout << subject << endl;
    }

};



int main(){
    Teacher t1("Aditi","CSE","Cpp",53422);
    t1.getInfo();
    Teacher t2(t1); // copy constructor
    t2.getInfo();

    return 0;
}