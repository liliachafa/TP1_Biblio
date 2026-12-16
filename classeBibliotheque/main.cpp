#include "bibliotheque.h"
#include <iostream>

int main () {

    //premier livre
    Date dateLivre1(4, 3, 1862);
    Date dateNaissanceAuteur1(2,26,1802);
    Lecteur lecteur(1, "CHAFA", "Lilia");
    Auteur auteur1("Victor", "Hugo", 1, dateNaissanceAuteur1);
    Livre livre1("Les Miserables", auteur1, "Francais", "Roman", dateLivre1, 1234567890, lecteur);
    //deuxieme livre
    Date dateLivre2(6, 26, 1997);
    Date dateNaissanceAuteur2(7,31,1965);
    Auteur auteur2("Joanne", "Rowling", 1, dateNaissanceAuteur2);
    Livre livre2("Harry Potter and the Philosopher Stone", auteur2, "Anglais", "Roman", dateLivre2, 2234567890, lecteur);
    //emprunt 
    Date dateEmprunt(12,8,2026); 
    Emprunt emprunt(1, 1234567890, dateEmprunt);

    Bibliotheque Case1( auteur1, dateEmprunt, lecteur, livre1, emprunt );
    Bibliotheque Case2( auteur2, dateEmprunt, lecteur, livre2, emprunt );

std::cout<<"Lecteur : "<<Case1.lecteur().nom()<< " "<<lecteur.prenom()<<std::endl;
std::cout<<"Emprunt du premier livre "<<std::endl;
std::cout<<"Livre Nom: "<<Case1.livre().titre()<<std::endl;
std::cout<<"Auteur : "<<Case1.livre().auteur().nom()<<" "<<Case1.livre().auteur().prenom()<<std::endl;

std::cout<<"Ajout d'un livre"<<std::endl;
std::cout<<"Deuxieme livre Nom: "<<Case2.livre().titre()<<std::endl;

    return 0;
}