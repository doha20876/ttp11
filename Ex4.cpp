#include <iostream>
#include <vector>
#include <string>
using namespace std;

class NoeudFichier {
public:
    virtual string nom() const = 0;
    virtual int taille() const = 0;
    virtual ~NoeudFichier() {}
};

class Fichier : public NoeudFichier {
    string nomF;
    int tailleF;
public:
    Fichier(string n, int t) : nomF(n), tailleF(t) {}
    string nom() const override { return nomF; }
    int taille() const override { return tailleF; }
};

class Dossier : public NoeudFichier {
    string nomD;
    vector<NoeudFichier*> enfants;
public:
    Dossier(string n) : nomD(n) {}
    string nom() const override { return nomD; }
    void ajouter(NoeudFichier* nf) { enfants.push_back(nf); }
    int taille() const override {
        int total = 0;
        for(auto e : enfants) total += e->taille();
        return total;
    }
    ~Dossier() {
        for(auto e : enfants) delete e;
    }
};

int main() {
    Dossier* root = new Dossier("root");
    root->ajouter(new Fichier("f1.txt", 10));
    root->ajouter(new Fichier("f2.txt", 20));
    Dossier* sous = new Dossier("sous");
    sous->ajouter(new Fichier("f3.txt", 30));
    root->ajouter(sous);

    cout << "Taille totale du dossier root: " << root->taille() << endl;
    delete root;
}
