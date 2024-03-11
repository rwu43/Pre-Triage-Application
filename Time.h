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

using namespace std;
namespace seneca {

    class Time {
        int m_minute;
        int m_timePassed;
        int m_waitTimeAve;
        Time();
        Time(unsigned int min = 0u);
        ~Time();
        Time& reset();
        ostream& displayTime(ostream& ostr = cout) const;
        istream& readTime(istream& istr = cin);
        int getTimePassed(int timeStart, int timeEnd);
        int getWaitTimeAve();
        operator unsigned int()const;
        Time& operator*=(int val);
        Time& operator-=(const Time& D);
        Time& operator-(const Time& T)const;
        Time& operator<<(const Time&);
        Time& operator>>(const Time&);
    };

}

#endif // !SENECA_TIME_H
