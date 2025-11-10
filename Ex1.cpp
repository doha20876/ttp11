#include <iostream>
#include <vector>
#include <cmath>

class Forme {
public:
    virtual double aire() const = 0; 
    virtual ~Forme() {}
};

class Cercle : public Forme {
private:
    double rayon;
public:
    Cercle(double r) : rayon(r) {}
    double aire() const override {
        return M_PI * rayon * rayon;
    }
};

class Rectangle : public Forme {
private:
    double longueur, largeur;
public:
    Rectangle(double l, double L) : longueur(l), largeur(L) {}
    double aire() const override {
        return longueur * largeur;
    }
};

int main() {
    std::vector<Forme*> formes;

    int n;
    std::cout << "Combien de formes voulez-vous créer ? ";
    std::cin >> n;

    for (int i = 0; i < n; ++i) {
        int choix;
        std::cout << "Forme " << i+1 << " (1 = Cercle, 2 = Rectangle) : ";
        std::cin >> choix;

        if (choix == 1) {
            double r;
            std::cout << "Rayon du cercle : ";
            std::cin >> r;
            formes.push_back(new Cercle(r));
        } else if (choix == 2) {
            double l, L;
            std::cout << "Longueur et largeur du rectangle : ";
            std::cin >> l >> L;
            formes.push_back(new Rectangle(l, L));
        }
    }

    std::cout << "\nAires des formes :\n";
    for (auto f : formes) {
        std::cout << f->aire() << std::endl;
        delete f; 
    }

    return 0;
}
