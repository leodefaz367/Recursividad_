#include <iostream>
using namespace std;

int Fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    return Fibonacci(n - 1) + Fibonacci(n - 2);
}

void imprimir(int n) {
    if (n == 0) {
        cout << 0 << " ";
        return;
    }
    imprimir(n - 1);        // imprime los anteriores
    cout << Fibonacci(n) << " ";
}

int main() {
    imprimir(8);
    return 0;
}

