#ifndef EMPRUNT_H
#define EMPRUNT_H
#include <string>
#include "../classeDate/date.h"

class Emprunt { 
    private:
        int id_;
        int ISBN_;
        Date date_;
    public:
        Emprunt(int id, int ISBN, const Date& date);
        int id() const;
        int ISBN() const;
        const Date& date() const;
};
#endif