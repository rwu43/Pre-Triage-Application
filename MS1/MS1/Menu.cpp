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
#include <string.h>
#include <string>

#include "Menu.h"
#include "Utils.h"


using namespace std;

namespace seneca {

    Menu::Menu(){
        m_text = nullptr;
        m_numOptions = 0;
        m_numTabs = 0;
    }

    Menu::Menu(const char* menuContent, int numberOfTabs){
        if(menuContent != nullptr){
            m_text = nullptr;
            m_text = new char[strlen(menuContent) + 1];
            strcpy(m_text, menuContent);
            m_numTabs = numberOfTabs;
            m_numOptions = 0;
        }else{
            Menu();
        }
    }

    Menu::~Menu(){
        delete [] m_text;
        m_text = nullptr;
    }

    // show menu and format indentation based on menu level and configuration
    void Menu::display(std::ostream& os){
        int len_m_text = (int) strlen(m_text);
        // m_numTabs can never to negative according to common sense
        if(m_numTabs < 0){
            cout << "m_numTabls must be >= 0" << endl;
        }else{
            if(m_numTabs == 0){
                for(int i = 0; i < len_m_text; i++){
                    if(m_text[i] == '\n'){
                        m_numOptions++;
                    }
                }
                os << m_text << endl;
                os << "0- Exit\n> ";
            }else{
                for(int j = 0; j < m_numTabs; j++){
                    os << "   ";
                }
                for(int i = 0; i < len_m_text; i++){
                    if(m_text[i] == '\n'){
                        m_numOptions++;
                        os << m_text[i];
                        for(int j = 0; j < m_numTabs; j++){
                            os << "   ";
                        }
                    }else{
                        os << m_text[i];
                    }
                }
                os << endl;
                for(int j = 0; j < m_numTabs; j++){
                    os << "   ";
                }
                os << "0- Exit\n";
                for(int j = 0; j < m_numTabs; j++){
                    os << "   ";
                }
                os << "> ";
            }
        }
        
    }

    // insert the menu option from user input into selection
    int& Menu::operator>>(int& Selection){
        // flag to ask for user input until a valid int is entered
        bool validInt = false;
        // c++ website <string>
        // create a string to store user input
        string input;
        display();
        do{
            // c++ website <string>
            // use geline to allow space in input
            getline(cin, input, '\n');
            int len_input = (int) input.length();
            // flag to end the for loop when a invalid char is encountered
            bool invalidInt = false;
            int i = 0;
            do{
                // c++ website <string>
                // use input.length() to get length of input
                if(input.length() == 0){
                    cout << "Invalid value enterd, retry[0 <= value <= ";
                    cout << m_numOptions << "]: ";
                }else{
                    if(!isdigit(input[i]) && input[0] != '-'){
                        cout << "Bad integer value, try again: ";
                        invalidInt = true;
                    }else if(isdigit(input[i]) && isspace(input[i+1])){
                        cout << "Only enter an integer, try again: ";
                        invalidInt = true;
                    }else{
                        if(stoi(input) < 0 || stoi(input) > m_numOptions){
                            cout << "Invalid value enterd, ";
                            cout << "retry[0 <= value <= ";
                            cout << m_numOptions << "]: ";
                            invalidInt = true;
                        }else{
                            Selection = stoi(input);
                            validInt = true;
                        }
                    }
                    i++;
                }
            }while(!invalidInt && i < len_input);
        }while(!validInt);

        m_numOptions = 0;
        
        return Selection;
    }
}
