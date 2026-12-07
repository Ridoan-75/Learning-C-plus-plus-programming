#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n;
    cin>>n;
    for(int i = 0; i<n; i++){
        string s;
        cin>>s;
        string s2;
        cin>>s2;
        for(char c : s){
            int idx = s.find(s2);
            if(idx != -1){
                s.replace(idx, s2.size(), "#");
            }
        }
        cout<<s<<endl;
    }
    return 0;
}