//////////////////////////////////////////////////////////////////////////////
// Praktikum Informatik 1 MMXXVI
//////////////////////////////////////////////////////////////////////////////

#include "List.h"
#include <iostream>

/**
 * @brief Standardkonstruktor, der eine leere Liste erstellt
 */
List::List(): front(nullptr), back(nullptr)
{
}

/**
 * @brief Hinzufuegen eines neuen Listenelements am Ende der Liste.
 *
 * @param pData Objekt der Klasse Student
 */
void List::pushBack(Student pData)
{
    ListElement* newElement = new ListElement(pData, nullptr,back);

    if (front == nullptr)                                       // Liste leer?
    {
        front = newElement;
        back = newElement;
    }
    else
    {
        back->setNext(newElement);
        back = newElement;
    }
}

/**
 * @brief Entfernen eines Listenelements am Anfang der Liste.
 *
 */
void List::popFront()
{
    if (front == nullptr)
    {
        return; // Die Liste ist leer. Es gibt nichts zu loeschen.
    }
    ListElement* cursor = front;

    if (front == back)                                       // Liste enthaelt nur ein Listenelement
    {
        delete front;                                        // Listenelement loeschen
        front = nullptr;
        back = nullptr;
    }
    else
    {
        front = front->getNext();
        front->setPrevious(nullptr);// what I wrote // Das erste Element hat keinen Vorgaenger.
        delete cursor;
    }
}

/**
 * @brief Pruefen, ob die Liste leer ist
 *
 * @return wenn leer true, sonst false
 */
bool List::empty() const
{
    if(front == nullptr)
    {
        return true;
    }
    return false;
}

/**
 * @brief Gibt die Daten des ersten Listenelements in der Liste zurueck
 *
 * @pre Die Liste ist nicht leer (vorher mit empty() pruefen)
 * @return Objekt der Klasse Student
 */
Student List::dataFront() const
{
    return front->getData();
}

/**
 * @brief Ausgabe der Liste vom ersten bis zum letzten Element.
 *
 */
void List::printForward() const
{
    ListElement* cursor = front;

    while (cursor != nullptr)
    {
        cursor->getData().print();
        cursor = cursor->getNext();
    }
}

void List::printBackward()const
{
    ListElement* cursor = back;
    while(cursor != nullptr)
    {
        cursor->getData().print();
        cursor=cursor->getPrevious();
    }
}

// Entfernt einen Studenten anhand der Matrikelnummer.
bool List::remove(unsigned int studentId)
{
    if (front == nullptr)
    {
        std::cout << "Die Liste ist leer!" << std::endl;
        return false; // Die Liste ist leer. Es gibt nichts zu loeschen.
    }
    else
    {
        ListElement* cursor = front;
        while (cursor != nullptr && cursor->getData().getStudentId() != studentId)
        {
        cursor = cursor->getNext();
        }
        if (cursor == nullptr)
        {
            std::cout << "Student nicht gefunden!" << std::endl;
            return false; // Student nicht gefunden.
        }
        if (cursor->getNext()!=nullptr && cursor->getPrevious()!=nullptr) // wenn Student nicht am Anfang oder am Ende liegt
        {
            ListElement* newCursor = cursor;
            ListElement* CurCur = newCursor->getPrevious();
            cursor = cursor->getNext();
            cursor->setPrevious(CurCur);
            CurCur->setNext(cursor);
            delete newCursor;
            std::cout << "Student nummer "<< studentId <<" erfolgreich geloescht! "<< std::endl;

            return true; // Student erfolgreich geloescht.
        }
        if (cursor->getPrevious() == nullptr )
        {
            popFront(); // da wir jetzt im class List sind , brauche ich nicht List.popFront schreiben
            std::cout << "Student nummer "<< studentId <<" erfolgreich geloescht! "<< std::endl;
            return true;
        }
        if (cursor->getNext() == nullptr ) 
        {
            ListElement* newCursor = cursor;
            cursor = cursor->getPrevious();
            cursor->setNext(nullptr);
            back = cursor; // Das letzte Element wird aktualisiert.
            delete newCursor;
            std::cout << "Student Nummer " << studentId << " erfolgreich geloescht!" << std::endl;
            return true;

        }
    }
    return false; // Kein Element wurde geloescht.

}
void List::pushFront(Student pData)
{

    ListElement* newListElement = new ListElement(pData,front,nullptr); // nullptr , newListElement , front , ....
    if (front == nullptr)
    {
        front = newListElement;
        back = newListElement;
    }
    else
    {
        front->setPrevious(newListElement);
        front = newListElement ;
    }
}