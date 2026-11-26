#include <iostream>
using namespace std;

class Student{
    public:
        string name;
        int rollNo;
        double marks;
        Student(string name,int rollNo,double marks){
            this->name=name;
            this->rollNo=rollNo;
            this->marks=marks;
        }
        Student& setName(string name) {
            this->name = name;
            return *this;
        }

        Student& setMarks(int marks) {
            this->marks = marks;
            return *this;
        }
        void show(){
            display(*this);
        } //here show function is just calling the display function and passing it the current object
        friend void display(const Student& s);
};

void display(const Student& s){
    cout<<"Name: "<<s.name<<endl;
    cout<<"Roll No: "<<s.rollNo<<endl;
    cout<<"Marks: "<<s.marks<<endl;
}

int main(){
    Student s1("Chandu",01,120);
    s1.show();
    s1.setName("Chandrashekhar").setMarks(124);
    s1.show();
    Student s2("Nikhil",02,124);
    s2.show();
    return 0;
}