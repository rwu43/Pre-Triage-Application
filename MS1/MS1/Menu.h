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

#ifndef SENECA_MENU_H
#define SENECA_MENU_H
#include <iostream>

namespace seneca {

    class Menu {
        char* m_text;
        int m_numOptions;
        int m_numTabs;
    public:
        Menu();
        Menu(const char* menuContent, int numberOfTabs = 0);
        virtual ~Menu();
        Menu(const Menu&) = delete;
        Menu& operator=(const Menu&) = delete;
        void display(std::ostream& os = std::cout);
        int& operator>>(int& Selection);
    };

}

#endif // !SENECA_MENU_H
