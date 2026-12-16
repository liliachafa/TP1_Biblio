#include "livre.h"
#include <iostream>

int main() {
    Date date(4, 3, 1862);
    Lecteur lecteur1(1, "CHAFA", "Lilia");
    Auteur auteur("Victor", "Hugo", 1, date);
    Livre livre1("Les Miserables", auteur, "Francais", "Roman", date, 1234567890, lecteur1);

    Lecteur lecteur2(1, "CHAARANA", "Nour");
    Livre livre2("Les Miserables", auteur, "Francais", "Roman", date, 1234567890, lecteur2);

    std::cout << "Titre: " << livre1.titre() << std::endl;
    std::cout << "Auteur: " << livre1.auteur().nom() << " " << livre1.auteur().prenom() << std::endl;
    std::cout << "Langue: " << livre1.langue() << std::endl;
    std::cout << "Genre: " << livre1.genre() << std::endl;
    std::cout << "Date: " << livre1.date().month() << "/" << livre1.date().day() << "/" << livre1.date().year() << std::endl;
    std::cout << "ISBN: " << livre1.ISBN() << std::endl;
    std::cout << "Lecteur1 ID: " << livre1.lecteur().id() << std::endl;
    std::cout << "Lecteur1 Nom: " << livre1.lecteur().nom() << std::endl;
    std::cout << "Lecteur1 Prenom: " << livre1.lecteur().prenom() << std::endl;

    std::cout << "Lecteur2 ID: " << livre2.lecteur().id() << std::endl;
    std::cout << "Lecteur2 Nom: " << livre2.lecteur().nom() << std::endl;
    std::cout << "Lecteur2 Prenom: " << livre2.lecteur().prenom() << std::endl;

    return 0;
}