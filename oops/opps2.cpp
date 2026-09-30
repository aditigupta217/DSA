#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    string name;
    int age;
    
   //Person(string name, int age){
    //    this->name = name;
  //      this->age = age;
   // }
  // Person(){

   //}
   Person(string name, int age){
    this->name = name;
    this->age = age;

   }
};
class Student : public Person {
public:
    int rollno ;

    Student(string name, int age , int rollno) : Person(name, age){
        this->rollno = rollno;
    }

    void getInfo(){
        cout << "name : " << name << endl;
        cout << "age : " << age << endl;
        cout << "roll no : " << rollno << endl;
    }

};
int main(){

    Student s1("aditi",10,4);
  /* s1.name = "aditi";
    s1.age = 19;
    s1.rollno = 05;  */
    s1.getInfo();
    return 0;
}