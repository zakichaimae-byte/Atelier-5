#include <iostream>
#include <stdexcept>
using namespace std;

class Stack {
private:
    int* tab;      // tableau dynamique
    int tailleMax; // capacité
    int sommet;    // indice du sommet (-1 si vide)

public:
    // Constructeur
    Stack(int taille = 20) : tailleMax(taille), sommet(-1) {
        if (taille <= 0)
            throw invalid_argument("Taille de pile invalide");
        tab = new int[tailleMax];
    }

    // Constructeur par copie (pile transmise par valeur)
    Stack(const Stack& s) : tailleMax(s.tailleMax), sommet(s.sommet) {
        tab = new int[tailleMax];
        for (int i = 0; i <= sommet; ++i)
            tab[i] = s.tab[i];
    }

    // Destructeur
    ~Stack() {
        delete[] tab;
    }

    // Empiler (operator <<)
    Stack& operator<<(int n) {
        if (sommet < tailleMax - 1) {
            tab[++sommet] = n;
        }
        return *this;
    }

    // Dépiler (operator >>)
    Stack& operator>>(int& n) {
        if (sommet >= 0) {
            n = tab[sommet--];
        }
        return *this;
    }

    // p++ retourne 1 si pleine, 0 sinon
    int operator++(int) {
        return (sommet == tailleMax - 1) ? 1 : 0;
    }

    // p-- retourne 1 si vide, 0 sinon
    int operator--(int) {
        return (sommet == -1) ? 1 : 0;
    }

    // Interdire l'affectation
    Stack& operator=(const Stack&) {
        cerr << "Erreur : affectation interdite ! Arrêt du programme.\n";
        exit(1);
    }

    // Méthode utile pour affichage
    void affiche() const {
        cout << "Pile [";
        for (int i = 0; i <= sommet; ++i)
            cout << tab[i] << (i < sommet ? ", " : "");
        cout << "]\n";
    }
};
int main() {
    try {
        Stack p1(5);

        int n;

        // Empiler plusieurs valeurs
        p1 << 10 << 20 << 30;
        p1.affiche(); // Pile [10, 20, 30]

        // Dépiler
        p1 >> n;
        cout << "Dépilé : " << n << endl;
        p1.affiche(); // Pile [10, 20]

        // Tester pile vide / pleine
        cout << "Pile vide ? " << p1--() << endl;   // 0
        cout << "Pile pleine ? " << p1++() << endl; // 0

        // Remplir pile
        p1 << 40 << 50 << 60;
        p1.affiche(); 
        cout << "Pile pleine ? " << p1++() << endl; // 1

        // Tester transmission par valeur
        Stack p2 = p1; // ok
        p2.affiche();

        // Tester affectation interdite (arrêt)
        // p2 = p1; // déclenche exit(1)

    } catch (const exception& e) {
        cout << "Exception : " << e.what() << endl;
    }

    return 0;
}
