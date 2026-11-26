#include <iostream>

using namespace std;

int main(){
    long int N;
    long int P;
    int before;
    int after;

    cin >> N >> P;

    long int operation = P % 3; //use this operation to reduce just to 1,2

    if(P % 3 == 0){ //its like repeat the number of N and is the same if P = 0;
        cout << N << " " << N;
        return 0;
    }

    // WHEN N = 1
    if(N == 1){ 
        //before and after 
        if(operation == 1){ // result mod=1
            before = 3;
            after = 2;
        }else{
            before = 2;
            after = 3;
        }
    }

    //WHEN N = 2
    if(N == 2){
        if(operation == 1){
            before = 1;
            after = 3;
        }else{
            before = 3;
            after = 1;
        }
    }

    //WHEN N = 3
    if(N == 3){
        if(operation == 1){
            before = 2;
            after = 1;
        }
        else{
            before = 1;
            after = 2;
        }
    }

    cout << before << " " << after;
    return 0; //this was the error :)
}