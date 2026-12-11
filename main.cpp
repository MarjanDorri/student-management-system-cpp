/**
 * @mainpage
 *
 * Praktikum Informatik 1 MMXXVI <BR>
 * Versuch 5: Dynamische Datenstrukturen
 *
 */

#include <iostream>
#include <string>

#include "List.h"
#include "Student.h"

int main()
{
    List studentList;
    Student student;

    char choice = ' ';
    std::cout << "Wollen Sie die Liste selbst fuellen? (j)/(n) ";
    std::cin >> choice;
    std::cin.ignore(10, '\n');

    if (choice != 'j')
    {
        student = Student(34567, "Harro Simoneit", "19.06.1971", "Am Markt 1");
        studentList.pushBack(student);
        student = Student(74567, "Vera Schmitt", "23.07.1982", "Gartenstr. 23");
        studentList.pushBack(student);
        student = Student(12345, "Siggi Baumeister", "23.04.1983", "Ahornstr.55");
        studentList.pushBack(student);
        student = Student(64567, "Paula Peters", "9.01.1981", "Weidenweg 12");
        studentList.pushBack(student);
        student = Student(23456, "Walter Rodenstock", "15.10.1963", "Wuellnerstr.9");
        studentList.pushBack(student);
    }

    do
    {
        std::cout << "\nMenue:" << std::endl
                  << "-----------------------------" << std::endl
                  << "(1): Datenelement hinten hinzufuegen" << std::endl
                  << "(2): Datenelement vorne entfernen" << std::endl
                  << "(3): Datenbank ausgeben" << std::endl
                  << "(4): Datenbank in umgekehrter Reihenfolge ausgeben"<<std::endl // Aufgabe 2
                  << "(5): Datenelement anhand der Matrikelnummer entfernen" << std::endl //Aufgabe 3
                  << "(6): Student am Anfang einfuegen" << std::endl // Aufgabe 4
                  << "(0): Beenden" << std::endl;

        std::cin >> choice;
        std::cin.ignore(10, '\n');

        switch (choice)
        {
            // Datenelement hinten hinzufuegen
            case '1':
                {
                    unsigned int studentId = 0;
                    std::string name = "";
                    std::string birthday = "";
                    std::string address = "";

                    std::cout << "Bitte geben Sie die Daten der Studierenden ein.\nName: ";
                    getline(std::cin, name);    // ganze Zeile einlesen inklusive aller Leerzeichen

                    std::cout << "Geburtsdatum: ";
                    getline(std::cin, birthday);

                    std::cout << "Adresse: ";
                    getline(std::cin, address);

                    std::cout << "Matrikelnummer: ";
                    std::cin >> studentId;
                    std::cin.ignore(10, '\n');

                    student = Student(studentId, name, birthday, address);

                    studentList.pushBack(student);
                }
                break;

            // Datenelement vorne entfernen
            case '2':
                {
                    if(!studentList.empty())
                    {
                        student = studentList.dataFront();
                        std::cout << "Folgender Eintrag wurde geloescht:" << std::endl;
                        student.print();
                        studentList.popFront();
                    }
                    else
                    {
                        std::cout << "Die Liste ist leer!\n";
                    }
                }
                break;

            // Datenbank vorwaerts ausgeben
            case '3':
                if(!studentList.empty())
                {
                    std::cout << "Inhalt der Liste in fortlaufender Reihenfolge:" << std::endl;
                    studentList.printForward();
                }
                else
                {
                    std::cout << "Die Liste ist leer!\n\n";
                }
                break;
            case '4':  //what I wrote
                if(!studentList.empty())                                              
                {
                    std::cout << " Inhalt der Liste in Ruecklaufender Reihenfolge: "<< std::endl; //what I wrote
                    studentList.printBackward();          //what I wrote
                }
                else
                {
                    std::cout << "Die Liste ist leer!\n\n";
                }
                break;
            case '5'://what I wrote 
                if(!studentList.empty())                                              
                {
                   unsigned int studentId = 0;
                   std::cout << "Bitte Matrikelnummer eingeben: ";
                   std::cin >> studentId;
                   studentList.remove(studentId);
                   std::cin.ignore(10, '\n');// Entfernt bis zu 10 Zeichen oder bis zum Zeilenende aus dem Eingabepuffer.
  
                }
                else
                {
                    std::cout << "Die Liste ist leer!\n\n";
                }
                break;
            case '6'://what I wrote
            {
                unsigned int studentId = 0;
                std::string name = "";
                std::string birthday = "";
                std::string address = "";

                std::cout << "Bitte geben Sie die Daten der Studierenden ein.\nName: ";
                getline(std::cin, name);    // ganze Zeile einlesen inklusive aller Leerzeichen

                std::cout << "Geburtsdatum: ";
                getline(std::cin, birthday);

                std::cout << "Adresse: ";
                getline(std::cin, address);

                std::cout << "Matrikelnummer: ";
                std::cin >> studentId;
                std::cin.ignore(10, '\n');
                student = Student(studentId, name, birthday, address);
                studentList.pushFront(student);
                break;
            }
            case '0':
                std::cout << "Das Programm wird nun beendet";
                break;

            default :
                std::cout << "Falsche Eingabe, bitte nochmal";
                break;
        }
    }
    while (choice != '0');

    return 0;
}
