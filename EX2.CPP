#include <iostream>
#include <stdexcept>
using namespace std;

class Test {
public:
    static int tableau[];

public:
    static int division(int indice, int diviseur) {
        // Vérification indice hors limites
        if (indice < 0 || indice >= 10)
            throw out_of_range("Indice hors limites du tableau !");

        // Vérification division par zéro
        if (diviseur == 0)
            throw runtime_error("Division par zero impossible !");

        return tableau[indice] / diviseur;
    }
};

int Test::tableau[] = {17, 12, 15, 38, 29, 157, 89, -22, 0, 5};

int main() {
    int x, y;

    try {
        cout << "Entrez l'indice de l’entier à diviser : ";
        cin >> x;

        cout << "Entrez le diviseur : ";
        cin >> y;

        cout << "Le résultat de la division est : ";
        cout << Test::division(x, y) << endl;
    }
    catch (const exception& e) {
        cout << "Erreur : " << e.what() << endl;
        cout << "Fin du programme." << endl;
        return 1; // Arrêt immédiat
    }

    return 0;
}
