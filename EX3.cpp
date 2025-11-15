#include <iostream>
using namespace std;
// vect.h
class vect {
protected:
    int nelem;    // nombre d’éléments
    int* adr;     // adresse vers la zone dynamique

public:
    vect(int n) {
        nelem = n;
        adr = new int[n];
    }

    ~vect() {
        delete[] adr;
    }

    // Accès avec opérateur []
    int& operator[](int i) {
        return adr[i];
    }
};


class vectok : public vect {
public:
    // Constructeur normal (appelle constructeur base)
    vectok(int n) : vect(n) {}

    // Constructeur par copie
    vectok(const vectok& v) : vect(v.nelem) {
        for (int i = 0; i < nelem; i++) {
            adr[i] = v.adr[i];
        }
    }

    // Opérateur d’affectation
    vectok& operator=(const vectok& v) {
        if (this != &v) {
            // Si tailles différentes → réallocation
            if (nelem != v.nelem) {
                delete[] adr;
                nelem = v.nelem;
                adr = new int[nelem];
            }

            // Copier les éléments
            for (int i = 0; i < nelem; i++) {
                adr[i] = v.adr[i];
            }
        }
        return *this;
    }

    // Renvoie la taille du vecteur
    int taille() const {
        return nelem;
    }
};



// Classe vectok ici (ou dans vectok.h)

int main() {
    // Test constructeur
    vectok v1(5);
    for (int i = 0; i < v1.taille(); i++)
        v1[i] = i + 1;  // Remplir 1,2,3,4,5

    // Test constructeur par copie
    vectok v2 = v1;

    // Modifier v1 pour vérifier que v2 n’est pas impacté
    v1[0] = 100;

    cout << "v1 : ";
    for (int i = 0; i < v1.taille(); i++)
        cout << v1[i] << " ";
    cout << endl;

    cout << "v2 (copie profonde) : ";
    for (int i = 0; i < v2.taille(); i++)
        cout << v2[i] << " ";
    cout << endl;

    // Test opérateur =
    vectok v3(3);
    v3 = v1;

    cout << "v3 (après affectation) : ";
    for (int i = 0; i < v3.taille(); i++)
        cout << v3[i] << " ";
    cout << endl;

    return 0;
}
