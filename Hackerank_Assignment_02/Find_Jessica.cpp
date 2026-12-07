#include <bits/stdc++.h>
using namespace std;

int main() 
{
    string s;
    getline (cin, s);
    stringstream ss(s);
    string word;
    bool found = false;
    while(ss>>word){
        if (word == "jessica"){
            found = true;
        }
    }
    if(found == true){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }

    return 0;
}