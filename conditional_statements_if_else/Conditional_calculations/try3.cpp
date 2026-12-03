#include <iostream>

using namespace std;

int main(){
    int N;
    int changes = 0;

    cin >> N;

    //first step if its even 
    if(N % 2 == 0){
        N = N / 2;
        changes += 1;
    }else{
        N = N + 1;
        changes += 1;
    }

    //second step N has exactly 3 or more figures nor exactly 2 figures
    if(N >= 100){
        N = N / 100;
        changes += 1;
    }
    else if(N >= 10 && N <= 99){
        N = N /10;
        changes += 1;
    }

    //third step if N is multiple of 3
    if(N % 3 == 0){
        N = N - 1;
        changes +=  1;
    }

    cout << N << " " << changes;

    return 0;
}