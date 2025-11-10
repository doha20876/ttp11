#include <iostream>
#include <vector>
using namespace std;

class Paiement {
public:
    virtual void effectuerPaiement(double montant) = 0;
    virtual ~Paiement() {}
};

class PaiementCarte : public Paiement {
public:
    void effectuerPaiement(double montant) override {
        cout << "Paiement de " << montant << " DH par carte bancaire." << endl;
    }
};

class PaiementEspece : public Paiement {
public:
    void effectuerPaiement(double montant) override {
        cout << "Paiement de " << montant << " DH en espèces." << endl;
    }
};

int main() {
    vector<Paiement*> paiements;
    paiements.push_back(new PaiementCarte());
    paiements.push_back(new PaiementEspece());
    paiements.push_back(new PaiementCarte());

    for(auto p : paiements){
        double montant;
        cout << "Montant: ";
        cin >> montant;
        p->effectuerPaiement(montant);
    }
    for(auto p : paiements) delete p;
}
