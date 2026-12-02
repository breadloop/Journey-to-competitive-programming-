#include <iostream>

using namespace std;

int main(){
    int X;

    cin >> X;

    if(X >= 21 && X <=29){
        cout << "tibia";
    }
    else if(X < 21 && X >= 15){
        cout << "fria!";
    }
    else if(X > 21 && X <= 34){
        cout << "caliente!";
    }
    else if(X < 15){
        cout << "fria!";
        cout << "RIP escamitas :(";
    }
    else if(X > 34){
        cout << "caliente!";
        cout << "RIP escamitas :(";
    }
    else{
        cout << "error";
    }

    return 0;

}