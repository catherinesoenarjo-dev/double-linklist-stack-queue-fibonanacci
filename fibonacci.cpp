#include <iostream>
using namespace std;

int fibo (int angka){
    if (angka <= 1) {
        return angka;
    } else {
    return (fibo (angka - 1) + fibo (angka - 2));
    }
}

int main (){
    int angka;
    cout << "Masukkan angka: ";
    cin >> angka;

    cout << "Hasil Fibonacci: " << fibo(angka) << endl;
    return 0;
}