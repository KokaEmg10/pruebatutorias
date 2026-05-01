#include <iostream>
using namespace std;

int main() {
    int N, N2, N3;
    cout << "Ingresa un numero:\n";
    cin >> N;

    cout << "Ingresa otro numero:\n";
    cin >> N2;

    cout << "Ingresa otro numero:\n";
    cin >> N3;

    if(N>N2){
        if(N<N3){
            cout << N;
        }else{
            cout << N2;
        }
    }else if(N2>N3){
        if(N2<N){
            cout << N2;
        }else{
            cout << N3;
        }
    }else if(N3>N){
        if(N2<N){
            cout << N3;
        }else{
            cout << N;
        }
    }
    return 0;
}