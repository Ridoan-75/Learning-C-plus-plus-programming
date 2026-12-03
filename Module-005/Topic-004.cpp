/*
Topic 004: Reverse function in c++
*/


#include <bits/stdc++.h>
using namespace std;

int main() 
{
    //for int
    int n;
    cin>>n;
    int a[n];
    for(int i = 0; i<n; i++){
        cin>>a[i];
    }
    reverse(a, a+n);
    for(int i = 0; i<n; i++)
    {
        std::cout << a[i] << std::endl;
    }


    //for string
    string s;
    cin>> s;
    reverse(s.begin(), s.end());
    cout<<s;
}