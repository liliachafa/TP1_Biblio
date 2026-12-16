#include "lecteur.h"
#include <string>

Lecteur::Lecteur(int id, const std::string& nom, const std::string& prenom, int ISBN)
    : id_(id), nom_(nom), prenom_(prenom), ISBN_(ISBN) {}

int Lecteur::id() const {
    return id_;
}
const std::string& Lecteur::nom() const {
    return nom_;
}
const std::string& Lecteur::prenom() const {
    return prenom_;
}  
int Lecteur::ISBN() const {
    return ISBN_;
}