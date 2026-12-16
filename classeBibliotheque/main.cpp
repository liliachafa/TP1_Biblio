#include <iostream>
#include "bibliotheque.h"

int main() {
    Date dateNaissanceAuteur1(2, 26, 1802);
    Date dateNaissanceAuteur2(7, 31, 1965);
    Date dateNaissanceAuteur3(4, 2, 1840);
    Date dateNaissanceAuteur4(11, 7, 1913);

    Auteur auteur1("Hugo", "Victor", 1, dateNaissanceAuteur1);
    Auteur auteur2("Rowling", "Joanne", 2, dateNaissanceAuteur2);
    Auteur auteur3("Zola", "Emile", 3, dateNaissanceAuteur3);
    Auteur auteur4("Camus", "Albert", 4, dateNaissanceAuteur4);

    Lecteur lecteur1(1, "CHAFA", "Lilia");
    Lecteur lecteur2(2, "SAIM-MAMOUNE", "Sarah");
    Lecteur lecteur3(3, "BOUGHERRA", "Safia");

    Date d1(4, 3, 1862);
    Date d2(3, 16, 1831);
    Date d3(6, 26, 1997);
    Date d4(7, 8, 1998);
    Date d5(3, 1, 1885);
    Date d6(1, 20, 1877);
    Date d7(2, 15, 1880);
    Date d8(5, 1, 1942);
    Date d9(6, 10, 1947);
    Date d10(10, 1, 1942);

    Livre livre1("Les Miserables", auteur1, "Francais", "Roman", d1, 1001, Lecteur());
    Livre livre2("Notre-Dame de Paris", auteur1, "Francais", "Roman", d2, 1002, Lecteur());
    Livre livre3("Harry Potter a l'ecole des sorciers", auteur2, "Francais", "Fantastique", d3, 1003, Lecteur());
    Livre livre4("Harry Potter et la Chambre des secrets", auteur2, "Francais", "Fantastique", d4, 1004, Lecteur());
    Livre livre5("Germinal", auteur3, "Francais", "Roman", d5, 1005, Lecteur());
    Livre livre6("L'Assommoir", auteur3, "Francais", "Roman", d6, 1006, Lecteur());
    Livre livre7("Nana", auteur3, "Francais", "Roman", d7, 1007, Lecteur());
    Livre livre8("L'Etranger", auteur4, "Francais", "Roman", d8, 1008, Lecteur());
    Livre livre9("La Peste", auteur4, "Francais", "Roman", d9, 1009, Lecteur());
    Livre livre10("Le Mythe de Sisyphe", auteur4, "Francais", "Essai", d10, 1010, Lecteur());

    Date dateEmprunt(12, 8, 2026);
    Emprunt emprunt1(1, 1001, dateEmprunt);
    Emprunt emprunt2(2, 1003, dateEmprunt);

    Bibliotheque Case1(auteur1, dateEmprunt, lecteur1, livre1, emprunt1);
    Bibliotheque Case2(auteur2, dateEmprunt, lecteur2, livre3, emprunt2);

    std::cout << "Lecteur : " << lecteur1.nom() << " " << lecteur1.prenom() << std::endl;
    std::cout << "Lecteur : " << lecteur2.nom() << " " << lecteur2.prenom() << std::endl;
    std::cout << "Lecteur : " << lecteur3.nom() << " " << lecteur3.prenom() << std::endl;

    std::cout << "Auteur : " << auteur1.nom() << " " << auteur1.prenom() << std::endl;
    std::cout << "Auteur : " << auteur2.nom() << " " << auteur2.prenom() << std::endl;
    std::cout << "Auteur : " << auteur3.nom() << " " << auteur3.prenom() << std::endl;
    std::cout << "Auteur : " << auteur4.nom() << " " << auteur4.prenom() << std::endl;

    Livre catalogue[10] = {
        livre1, livre2, livre3, livre4, livre5,
        livre6, livre7, livre8, livre9, livre10
    };

    for (int i = 0; i < 10; ++i) {
        std::cout << "Livre : " << catalogue[i].titre() << " | Dispo : " << catalogue[i].dispo() << std::endl;
    }

    std::cout << "Emprunt 1 : " << emprunterLivre(livre1, lecteur1) << std::endl;
    std::cout << "Emprunt 2 : " << emprunterLivre(livre1, lecteur1) << std::endl;
    std::cout << "Emprunt 3 : " << emprunterLivre(livre1, lecteur2) << std::endl;
    std::cout << "Emprunt 4 : " << emprunterLivre(livre3, lecteur2) << std::endl;
    std::cout << "Emprunt 5 : " << emprunterLivre(livre3, lecteur3) << std::endl;

    return 0;
}