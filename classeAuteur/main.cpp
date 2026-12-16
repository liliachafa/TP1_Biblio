#include "auteur.h"
#include <iostream>

int main() {

    Date date(02,26,1802);
    Auteur auteur("HUGO", "Victor", 1, date);

    std::cout << "Auteur Nom: " << auteur.nom() << std::endl;
    std::cout << "Auteur Prenom: " << auteur.prenom() << std::endl;
    std::cout << "Auteur ID: " << auteur.idNum() << std::endl;
    std::cout << "Auteur Date de Naissance: " << auteur.dateNaissance().day() << "/" << auteur.dateNaissance().month() << "/" << auteur.dateNaissance().year() << std::endl;

}