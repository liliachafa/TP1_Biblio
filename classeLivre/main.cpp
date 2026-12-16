#include "livre.h"
#include <iostream>

int main() {
    Date date(4, 3, 1862);
    Auteur auteur("Victor", "Hugo", 1, date);

    Lecteur lecteur1(1, "CHAFA", "Lilia");
    Lecteur lecteur2(2, "CHAARANA", "Nour");

    
    Livre livre1("Les Miserables", auteur, "Francais", "Roman", date, 12345, Lecteur());
    std::cout << "Dispo au debut : " << livre1.dispo() << std::endl;
    std::cout << "Emprunt par lecteur1 : " << emprunterLivre(livre1, lecteur1) << std::endl;
    std::cout << "Dispo apres emprunt : " << livre1.dispo() << std::endl; 
    std::cout << "Restitution par lecteur2 : " << restituerLivre(livre1, lecteur2) << std::endl;
    std::cout << "Restitution par lecteur1 : " << restituerLivre(livre1, lecteur1) << std::endl;
    std::cout << "Dispo apres restitution : " << livre1.dispo() << std::endl;

    return 0;
}