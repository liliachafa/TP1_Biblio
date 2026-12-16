#include "emprunt.h"
#include <iostream>

int main() {
    Date date(5, 24, 2006);
    Emprunt emprunt(1, 1234567890, date);

    std::cout << "Emprunt ID: " << emprunt.id() << std::endl;
    std::cout << "Emprunt ISBN: " << emprunt.ISBN() << std::endl;
    std::cout << "Emprunt Date: " << emprunt.date().month() << "/" 
              << emprunt.date().day() << "/" 
              << emprunt.date().year() << std::endl;

    return 0;
}