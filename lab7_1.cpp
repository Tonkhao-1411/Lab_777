#include<iostream>
#include<string>
using namespace std;

int main(){
    string pw;
    cout << "Create a password: ";
    cin >> pw;

    int i = 0;
    int c = 0;
    int found = 0;

    while(i < pw.size()){
        if(pw[i] == '7'){
            c = c+1;
        }else{
            if(c == 3){
                found = 1;
            }
            c = 0;
        }
        i++;
    }

    if(c == 3){
        found = 1;
    }
    
    if(found == 1){
        cout << "Good password.";
    }else{
        cout << "Bad password.";
    }

    return 0;
}