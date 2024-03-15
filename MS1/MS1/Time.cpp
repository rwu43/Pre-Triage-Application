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

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <sstream>
#include "Time.h"
#include "Utils.h"

namespace seneca {
    
    Time::Time(unsigned int min){
        if(min > 0){
            m_minute = min;
        }else{
            m_minute = 0;
        }
        m_timePassed = 0;
        m_waitTimeAve = 0;
    }

    Time& Time::reset(){
        m_minute = U.getTime();
        return *this;
    }

    // acting as a getter for m_minute
    Time::operator unsigned int()const{
        return this->m_minute;
    }

    // multiply the current object's minute
    Time& Time::operator*=(int val){
        this->m_minute *=  val;
        return *this;
    }

    // subtract the provided time from the current object
    Time& Time::operator-=(const Time& D){
        this->m_minute -= D.m_minute;
        if(this->m_minute < 0){
            this->m_minute += 1440;
        }
        return *this;
    }

    // returns a new Time object that represents the difference
    // between two Time objects
    Time Time::operator-(const Time& T)const{
        int timediff = this->m_minute - T.m_minute;
        if(timediff < 0){
            timediff += 1440;
        }
        return Time(timediff);
    }

    // insert Time object as HH:MM into the output stream
    ostream& operator<<(ostream& ostr, const Time& t){
        int min = 0, hr = 0;
        hr = (unsigned int)t / 60;
        min = (unsigned int)t % 60;
        if(hr < 10){
            ostr << "0" << hr << ":";
        }else{
            ostr << hr << ":";
        }
        if(min < 10){
            ostr << "0" << min; // << endl;
        }else{
            ostr << min; // << endl;
        }
        return ostr;
    }

    // reads formatted time (HH:MM) from input stream
    // validates format and values
    istream& Time::read(istream& istr){
        char input[MAX_TIME_BUFFER];
        string buffer;
        string hr;
        string min;

        cin >> input;

        // c++ website <sstream>
        // use geline on sstream to further parse the line
        stringstream ss(input);

        if(!getline(ss, hr, ':') || !getline(ss, min, '\n')){
            // malformed input (no:)
            istr.setstate(ios::failbit);
            return istr;
        } else {
            for(char c: hr){
                if(!isdigit(c)){
                    istr.setstate(ios::failbit);
                    return istr;
                }
            }
            for(char c: min){
                if(!isdigit(c)){
                    istr.setstate(ios::failbit);
                    return istr;
                }
            }
            m_minute = stoi(hr) * 60 + stoi(min);
            return istr;
        }
    }

    istream& operator>>(istream& istr, Time& t){
        return t.read(istr);
    }
}
