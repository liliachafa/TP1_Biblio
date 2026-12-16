#include "emprunt.h"
#include <string>

Emprunt::Emprunt(int id, int ISBN, const Date& date) : id_(id), ISBN_(ISBN), date_(date) {}

int Emprunt::id() const {
    return id_;
}

int Emprunt::ISBN() const {
    return ISBN_;
}
const Date& Emprunt::date() const {
    return date_;
}

