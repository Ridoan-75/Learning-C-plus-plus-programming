/*
Topic-003: sort array of object part 1
Sort Array of Objects with Custom Comparator (cmp):
Normal sort() direct class object-er kon attribute diye compare korbe ta jane na,
tai comparator function cmp(l, r) dite hoy.
'true' return korle bujhay je 'l' ke 'r'-er age rakhte hobe; 'false' hole order swap/flip hoy.
Ekhane l.marks < r.marks -> true dile kom marks age thake (ascending order).

*/

#include <bits/stdc++.h>
using namespace std;

class Student{
    public:
    string name;
    int roll;
    int marks;
};

bool cmp(Student l, Student r){
    if(l.marks < r.marks){
        return true;
    }else{
        return false;
    }
}

int main() 
{
    int n;
    cin>>n;
    Student a[n];
    for(int i = 0; i<n; i++){
        cin>> a[i].name >> a[i].roll >> a[i].marks;
    } 
    sort(a, a+n, cmp);
    for(int i = 0; i<n; i++){
        cout<<a[i].name << " "<< a[i].roll << " "<< a[i].marks <<" "<< endl;
    }
    return 0;
}