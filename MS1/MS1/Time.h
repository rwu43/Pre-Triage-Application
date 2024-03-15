/*/////////////////////////////////////////////////////////////////////////
                        Milstone 1
Full Name  : Ruolin Wu
Student ID#: 119731230
Email      : rwu43@myseneca.ca
Section    : NII

Authenticity Declaration:
I have done all the coding by myself and only copied the code that my
professor provided to complete my workshops and assignments.
/////////////////////////////////////////////////////////////////////////*/

#ifndef SENECA_TIME_H
#define SENECA_TIME_H
#include <iostream>

using namespace std;

namespace seneca {

    const int MAX_TIME_BUFFER = 1000;

    class Time {
        int m_minute;
        int m_timePassed;
        int m_waitTimeAve;
    public:
        Time(unsigned int min = 0u);
        // virtual ~Time();
        istream& read(istream&);
        Time& reset();
        operator unsigned int()const;
        Time& operator*=(int);
        Time& operator-=(const Time&);
        Time operator-(const Time&)const;
    };

    ostream& operator<<(ostream&, const Time&);
    istream& operator>>(istream&, Time&);
}

#endif // !SENECA_TIME_H
