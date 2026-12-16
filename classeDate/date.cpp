
// classe date_cpp

#include "date.h"
#include <string>


Date::Date(int month, int day, int year) : month_(month), day_(day), year_(year) {}

//Getters et Setters

int Date::month() const {
	return month_;
}

int Date::day() const {
	return day_;
}

int Date::year() const {
	return year_;
}