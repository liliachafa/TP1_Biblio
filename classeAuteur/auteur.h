#ifndef AUTEUR_H
#define AUTEUR_H
#include <string>
#include "../classeDate/date.h"
class Auteur {
private:
    std::string nom_;
    std::string prenom_;
    int idNum_;
    Date dateNaissance_;
public:
    Auteur(const std::string& nom , const std::string& prenom, int idNum, Date dateNaissance);
    const std::string& nom() const;
    const std::string& prenom() const;
    int idNum() const;
    Date dateNaissance() const;
};
#endif
