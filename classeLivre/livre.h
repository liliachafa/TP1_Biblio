#ifndef LIVRE_H
#define LIVRE_H
#include <string>
#include "../classeDate/date.h"
#include "../classeLecteur/lecteur.h"
#include "../classeAuteur/auteur.h"

class Livre {
private:
    std::string titre_;
    Auteur auteur_;
    std::string langue_;
    std::string genre_;
    Date date_;
    int ISBN_;
    Lecteur lecteur_;
    bool dispo_=true ;
    
public:
    Livre(const std::string& titre, const Auteur& auteur, const std::string& langue, const std::string& genre, Date date, int ISBN, Lecteur lecteur);
    const std::string& titre() const;
    const Auteur& auteur() const;
    const std::string& langue() const;
    const std::string& genre() const;
    Date date() const;
    int ISBN() const;
    const Lecteur& lecteur() const;
    bool dispo() const;
    void setLecteur(const Lecteur& lecteur) ;
};
    bool emprunterLivre(Livre& livre, const Lecteur& lecteur);
    bool restituerLivre(Livre& livre, const Lecteur& lecteur);

#endif