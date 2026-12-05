/*
Topic 005: Function inside class
*/

#include <bits/stdc++.h>
using namespace std;

// Class-er bhetore thaka function-ke member function / method bole;
// je object diye call hoy (e.g. sakib.total()), oi object-er data direct access kore.
class Student
{
    public:
    string name;
    int roll;
    int marks;

    Student(string name, int roll, int marks){
        this -> name = name;
        this -> roll = roll;
        this -> marks = marks;
    }

    void total(){
        cout<<"Total marks of"<<name<<roll<<"="<<marks<<endl;
    }
};

int main() 
{
    Student sakib("sakib ahmed", 23, 450);
    sakib.total();
    Student rakib("rakib ahmed", 21, 411);
    rakib.total();
    return 0;
}