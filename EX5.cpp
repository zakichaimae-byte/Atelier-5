#include <iostream>
using namespace std;

// Template qui calcule le carré
template <typename T>
T carre(T valeur) {
    return valeur * valeur;
}

int main() {
    int a = 5;
    float b = 2.5f;
    double c = -3.2;

    cout << "Carre de 5 (int)     = " << carre(a) << endl;
    cout << "Carre de 2.5 (float) = " << carre(b) << endl;
    cout << "Carre de -3.2 (double) = " << carre(c) << endl;

    return 0;
}
