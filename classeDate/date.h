// classe date_h

#ifndef DATE_H
#define DATE_H

class Date {
private:
   int month_;
   int day_;
   int year_;
public:
   Date(int month = 1, int day = 1, int year = 1970);
   int month() const;
   int day() const;
   int year() const;

};
#endif

