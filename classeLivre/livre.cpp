#include "livre.h"
#include <string>

Livre::Livre(const std::string& titre, const Auteur&auteur, const std::string& langue, const std::string& genre, Date date, int ISBN, Lecteur lecteur)
    : titre_(titre), auteur_(auteur), langue_(langue), genre_(genre), date_(date), ISBN_(ISBN), lecteur_(lecteur) {}

const std::string& Livre::titre() const {
    return titre_;
}
const Auteur& Livre::auteur() const {
    return auteur_;
}
const std::string& Livre::langue() const {
    return langue_;
}
const std::string& Livre::genre() const {
    return genre_;
}
Date Livre::date() const {
    return date_;
}

int Livre::ISBN() const {
    return ISBN_;
}

const Lecteur& Livre::lecteur() const {
    return lecteur_;
} 

bool Livre::dispo() const {
    return dispo_;
}

void Livre::setLecteur(const Lecteur& newLecteur){
    lecteur_=newLecteur;
    dispo_=false;
}

bool emprunterLivre(Livre& livre, const Lecteur& lecteur){
    if (livre.dispo()==false || lecteur.id()==0 ){
        return false;
    }
    else{
        livre.setLecteur(lecteur);
        return true;
    }
}

bool restituerLivre(Livre& livre, const Lecteur& lecteur){
    if ( livre.dispo()==true || livre.lecteur().id()!=lecteur.id() ){
        return false;
    }
    else{
            livre.setLecteur(Lecteur());
        //utiliser null ou alors le id
            return true;
    }
}