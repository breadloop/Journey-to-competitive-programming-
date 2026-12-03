#include <iostream>
#include <cmath>

using namespace std;

int main(){
    float N;
    float changes;

    cin >> N;

    //first step if its even 
    if(fmod(N, 2.0f) == 0.0f){
        N = N / 2;
        changes += 1;
    }else{
        N = N + 1;
        changes += 1;
    }

    //second step N has exactly 3 or more figures nor exactly 2 figures
    if(N >= 100 && N <= 999){
        N = N / 100;
        changes +1;
    }
    
    if(N >= 10 && N <= 99){
        N = N /10;
        changes +1;
    }

    //third step if N is multiple of 3
    if(fmod(N, 3.0f) == 0.0f){
        N = N - 1;
        changes + 1;
    }

    cout << N << " " << changes;

    return 0;
}