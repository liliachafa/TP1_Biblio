#ifndef LECTEUR_H
#define LECTEUR_H
#include <string>
class Lecteur {
private:            
    int id_;
    std::string nom_;
    std::string prenom_; 
    int ISBN_;
public:
    Lecteur(int id = 0, const std::string& nom = "", const std::string& prenom = "", int ISBN = 0);
    int id() const;
    const std::string& nom() const;
    const std::string& prenom() const;
    int ISBN() const;
};  
#endif