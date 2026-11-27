//is the same as the first try, I did it with patient, thank you :)
#include <iostream>

using namespace std;

int main(){
    int A;
    int B;
    int C;

    cin >> A >> B >> C;

    //first case all equal
    if( A == B && B == C){
        cout << "I";
    }
    //second case weak crecent
    else if(A <= B && B <= C){
        cout << "C";
    }
    //third case weak decreasing 
    else if(A >= B && B >= C){
        cout << "D";
    }
    //fourth case no apparent order
    else{
        cout << "X";
    }

    return 0;
}