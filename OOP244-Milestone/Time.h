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
    public:
        Time();
        // min = 0u
        Time(unsigned int);
        virtual ~Time();
        Time& reset();
        ostream& displayTime(ostream& ostr = cout) const;
        istream& readTime(istream& istr = cin);
        int getTimePassed(int timeStart, int timeEnd);
        int getWaitTimeAve();
        operator unsigned int()const;
        Time& operator*=(int);
        Time& operator-=(const Time&);
        Time operator-(const Time& T)const;
        void operator<<(const Time&);
        void operator>>(const Time&);
    };

    void operator>>(istream&, const Time&);
}

#endif // !SENECA_TIME_H
