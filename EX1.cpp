#include <iostream>
#include <set>
#include <vector>
#include <list>
using namespace std;

// 2) Fonction de recherche dans un set<int>
bool rechercherDansSet(const set<int>& s, int valeur) {
    return s.find(valeur) != s.end();
}

// 3) Recherche avec itérateurs set<int>
bool rechercherIterateur(set<int>::iterator debut,
                         set<int>::iterator fin,
                         int valeur)
{
    for(auto it = debut; it != fin; ++it) {
        if(*it == valeur)
            return true;
    }
    return false;
}

// 4) Version template
template<typename Iterator, typename T>
bool rechercherTemplate(Iterator debut, Iterator fin, T valeur)
{
    for(auto it = debut; it != fin; ++it) {
        if(*it == valeur)
            return true;
    }
    return false;
}

int main() {
    // 1) Set 1..100
    set<int> monSet;
    for(int i = 1; i <= 100; i++)
        monSet.insert(i);

    cout << "Recherche 50 dans set : "
         << rechercherDansSet(monSet, 50) << endl;

    cout << "Recherche via iterateurs : "
         << rechercherIterateur(monSet.begin(), monSet.end(), 75) << endl;

    // A) Vecteur de string
    vector<string> fruits = {"pomme", "banane", "orange"};
    cout << "Banane existe ? "
         << rechercherTemplate(fruits.begin(), fruits.end(), string("banane")) << endl;

    // B) Liste d’entiers
    list<int> nombres = {10, 20, 30, 40};
    cout << "30 existe ? "
         << rechercherTemplate(nombres.begin(), nombres.end(), 30) << endl;

    // C) Tableau classique de float
    float tab[] = {1.5f, 2.5f, 3.5f};
    int taille = sizeof(tab) / sizeof(float);

    cout << "2.5 existe ? "
         << rechercherTemplate(tab, tab + taille, 2.5f) << endl;

    return 0;
}
