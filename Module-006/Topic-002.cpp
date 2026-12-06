/*
Topic-002:Min or Max from array of objects

Array of objects-er moddhe min ba max ber korar niyom:
Pure object-ke mn ba mx hisebe rakha hoy, ar comparison kora hoy specific member (e.g. marks) diye.
Min-er jonno shuru-te mn.marks = INT_MAX dhore a[i].marks < mn.marks check kora hoy.
Max-er jonno shuru-te mx.marks = INT_MIN dhore a[i].marks > mx.marks check kora hoy.
Pore mn ba mx object-er .name, .roll, .marks alada bhabe print kora hoy (object direct cout-e jay na).

*/

#include <bits/stdc++.h>
using namespace std;

class Student{
    public:
    string name;
    int roll;
    int marks;
};

int main() 
{
    int n;
    cin>>n;
    Student a[n];
    for(int i = 0; i<n; i++)   
    {
        cin>> a[i].name >> a[i].roll >> a[i].marks;
    }

    Student mn;
    mn.marks = INT_MAX;
    for(int i = 0; i<n; i++){
        if(a[i].marks < mn.marks){
            mn = a[i];
        }
    }

    Student mx;
    mx.marks = INT_MIN;
    for(int i = 0; i<n; i++){
        if(a[i].marks > mx.marks){
            mx = a[i];
        }
    }

    cout << mn.name << " " << mn.roll << " " << mn.marks << endl;
    cout << mx.name << " " << mx.roll << " " << mx.marks << endl;

    return 0;
}