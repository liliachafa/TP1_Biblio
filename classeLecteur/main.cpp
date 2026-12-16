#include "lecteur.h"
#include <iostream>

int main() {
    Lecteur lecteur(1, "CHAFA", "Lilia", 1234567890);

    std::cout << "Lecteur ID: " << lecteur.id() << std::endl;
    std::cout << "Lecteur Nom: " << lecteur.nom() << std::endl;
    std::cout << "Lecteur Prenom: " << lecteur.prenom() << std::endl;
    std::cout << "Lecteur ISBN: " << lecteur.ISBN() << std::endl;

    return 0;
}