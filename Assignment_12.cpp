#include <iostream>

using namespace std;

// Virtual inheritance keeps only one shared Person object.
class Person {
public:
    int id;
    Person() : id(0) {}
};

class Student : virtual public Person {
public:
    void setStudentId(int value) { id = value; }
};

class Employee : virtual public Person {
public:
    void setEmployeeId(int value) { id = value; }
};

// Hybrid inheritance: TeachingAssistant combines both derived classes.
class TeachingAssistant : public Student, public Employee {
public:
    void display() {
        cout << "Teaching assistant ID: " << id << endl;
    }
};

class First {
public:
    void show() { cout << "Function from First class" << endl; }
};

class Second {
public:
    void show() { cout << "Function from Second class" << endl; }
};

class Both : public First, public Second {};

int main() {
    TeachingAssistant assistant;
    assistant.setStudentId(101);
    assistant.display();

    Both object;
    object.First::show();
    object.Second::show();
    return 0;
}
